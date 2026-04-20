#include "Czlowiek.h"
#include "../Core/Swiat.h"
#include <iostream>

Czlowiek::Czlowiek(int x, int y, Swiat* s) : Zwierze(5, 4, x, y, s), cooldownUmiejetnosci(0) {}
void Czlowiek::akcja() {
    std::cout << "Ruch (w, s, a, d) lub umiejetnosc (u): ";
    char ruch; std::cin >> ruch;
    if (ruch == 'q') { // destrukcja swiata atomowa i nic nie zostaje ;0
        swiat->zakonczGre();

        return;
    }

    int new_x = x, new_y = y;
    if (ruch == 'w' && y > 0) new_y--; else if (ruch == 's' && y < swiat->getWysokosc() - 1) new_y++;
    else if (ruch == 'a' && x > 0) new_x--; else if (ruch == 'd' && x < swiat->getSzerokosc() - 1) new_x++;
    else if (ruch == 'u') { aktywujUmiejetnosc(); return; }

    if (new_x != x || new_y != y) {
        Organizm* inne = swiat->coZajmujePole(new_x, new_y);
        if (inne != nullptr) kolizja(inne);
        else { x = new_x; y = new_y; }
    }
    obsluzUmiejetnosc();
}
void Czlowiek::aktywujUmiejetnosc() {
    if (cooldownUmiejetnosci == 0) {
        swiat->dodajLog("Czlowiek uzywa umiejetnosci: CALOPALENIE");

        for (int dx = -1; dx <= 1; dx++) {
            for (int dy = -1; dy <= 1; dy++) {
                if (dx == 0 && dy == 0) continue; // czlowiek zostaje caly

                int new_x = x + dx;
                int new_y = y + dy;
                if (new_x >= 0 && new_x < swiat->getSzerokosc() && new_y >= 0 && new_y < swiat->getWysokosc()) {
                    Organizm* obok = swiat->coZajmujePole(new_x, new_y);
                    if (obok != nullptr) {
                        swiat->dodajLog("Calopalenie niszczy: " + obok->getNazwa());
                        obok->zabij();
                    }
                }
            }
        }

        cooldownUmiejetnosci = 5;
    } else {
        swiat->dodajLog("Umiejetnosc niedostepna. Cooldown: " + std::to_string(cooldownUmiejetnosci));
    }
}
void Czlowiek::obsluzUmiejetnosc() {
    if (cooldownUmiejetnosci > 0) {
        cooldownUmiejetnosci--;
    }
}
void Czlowiek::kolizja(Organizm* inny) {
    if (this->getSila() < inny->getSila()) {
        swiat->zakonczGre(); swiat->dodajLog("Czlowiek ginie! KONIEC GRY.");
        this->zabij();
    } else Zwierze::kolizja(inny);
}


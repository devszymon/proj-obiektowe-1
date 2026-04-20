#include "Zwierze.h"
#include "../Core/Swiat.h"
#include <cstdlib>

Zwierze::Zwierze(int sila, int inicjatywa, int x, int y, Swiat* swiat)
    : Organizm(sila, inicjatywa, x, y, swiat) {}

void Zwierze::akcja() {
    int kierunek = rand() % 4;
    int nowy_x = x, nowy_y = y;
    if (kierunek == 0 && y > 0) nowy_y--;
    else if (kierunek == 1 && y < swiat->getWysokosc() - 1) nowy_y++;
    else if (kierunek == 2 && x > 0) nowy_x--;
    else if (kierunek == 3 && x < swiat->getSzerokosc() - 1) nowy_x++;

    if (nowy_x != x || nowy_y != y) { // nie weszlo w sciane
        Organizm* inne = swiat->coZajmujePole(nowy_x, nowy_y);
        if (inne != nullptr) {
            kolizja(inne);
        } else {
            x = nowy_x; y = nowy_y;
        }
    }
}

void Zwierze::kolizja(Organizm* inny) {
    if (this->getNazwa() == inny->getNazwa()) { // rozmnazanie
        if (rand() % 100 >= 25) { return;} // ograniczamy rozmnazanie
        for (int dx = -1; dx <= 1; dx++) {
            for (int dy = -1; dy <= 1; dy++) {
                if (dx == 0 && dy == 0) continue; // srodek
                int nowy_x = x + dx;
                int nowy_y = y + dy;
                // border check
                if (nowy_x >= 0 && nowy_x < swiat->getSzerokosc() && nowy_y >= 0 && nowy_y < swiat->getWysokosc()) {
                    if (swiat->coZajmujePole(nowy_x, nowy_y) == nullptr) {
                        swiat->dodajLog("urodził/a sie: " + getNazwa());
                        swiat->dodajNowyOrganizm(stworzPotomka(nowy_x, nowy_y));
                        return;
                    }
                }
            }
        }
        return; // nie ma miejsca
    }
    // walka
    swiat->dodajLog(getNazwa() + " atakuje " + inny->getNazwa());
    if (inny->czyOdbilAtak(this)) {
        swiat->dodajLog(inny->getNazwa() + " odpiera atak " + this->getNazwa());
        return;
    }
    if (this->getSila() >= inny->getSila()) {
        swiat->dodajLog(getNazwa() + " zjada " + inny->getNazwa());
        inny->zabij();
        this->x = inny->getX();
        this->y = inny->getY();
    } else {
        swiat->dodajLog(inny->getNazwa() + " broni sie");
        this->zabij();
    }
}
#include "Lis.h"
#include "../Core/Swiat.h"
#include <cstdlib>

Lis::Lis(int x, int y, Swiat* s) : Zwierze(3, 7, x, y, s) {}
Organizm* Lis::stworzPotomka(int nx, int ny) { return new Lis(nx, ny, swiat); }
void Lis::akcja() {
    int kierunek = rand() % 4;
    int nowy_x = x, nowy_y = y;
    if (kierunek == 0 && y > 0) nowy_y--; else if (kierunek == 1 && y < swiat->getWysokosc() - 1) nowy_y++;
    else if (kierunek == 2 && x > 0) nowy_x--; else if (kierunek == 3 && x < swiat->getSzerokosc() - 1) nowy_x++;
    Organizm* inne = swiat->coZajmujePole(nowy_x, nowy_y);
    if (inne == nullptr || inne->getSila() <= this->getSila()) {
        if (inne != nullptr) {
            kolizja(inne);
        } else {
            x = nowy_x;
            y = nowy_y;
        }
    }
    // ktos silniejszy na tym polu
    else {
        swiat->dodajLog("Lis wyczul niebezpieczenstwo i zostaje w miejscu.");
    }
}


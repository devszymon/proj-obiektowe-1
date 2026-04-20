#include "Roslina.h"
#include "../Core/Swiat.h"
#include <cstdlib>

Roslina::Roslina(int sila, int x, int y, Swiat* swiat)
    : Organizm(sila, 0, x, y, swiat) {}

void Roslina::akcja() {
    if (rand() % 100 < 10) {
        int nx = x, ny = y;
        int kierunek = rand() % 4;
        if (kierunek == 0 && y > 0) ny--;
        else if (kierunek == 1 && y < swiat->getWysokosc() - 1) ny++;
        else if (kierunek == 2 && x > 0) nx--;
        else if (kierunek == 3 && x < swiat->getSzerokosc() - 1) nx++;

        if (swiat->coZajmujePole(nx, ny) == nullptr) {
            swiat->dodajLog("Wyrasta nowa roslina: " + getNazwa());
            swiat->dodajNowyOrganizm(stworzPotomka(nx, ny));
        }
    }
}

void Roslina::kolizja(Organizm* inny) {
    //  default; zwierze zjada roslinke
}
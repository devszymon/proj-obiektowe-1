#include "Antylopa.h"
#include "../Core/Swiat.h"
#include <cstdlib>

Antylopa::Antylopa(int x, int y, Swiat* s) : Zwierze(4, 4, x, y, s) {}
Organizm* Antylopa::stworzPotomka(int nx, int ny) { return new Antylopa(nx, ny, swiat); }
void Antylopa::akcja() {
    int kierunek = rand() % 4;
    int krok = 2;
    int new_x = x, new_y = y;


    if (kierunek == 0 && y - krok >= 0) new_y -= krok;
    else if (kierunek == 1 && y + krok < swiat->getWysokosc()) new_y += krok;
    else if (kierunek == 2 && x - krok >= 0) new_x -= krok;
    else if (kierunek == 3 && x + krok < swiat->getSzerokosc()) new_x += krok;

    if (new_x != x || new_y != y) {
        Organizm* inne = swiat->coZajmujePole(new_x, new_y);
        if (inne != nullptr) {
            kolizja(inne);
        } else {
            x = new_x;
            y = new_y;
        }
    }
}
bool Antylopa::wykonajSkokUcieczki() {
    for (int dx = -1; dx <= 1; dx++) {
        for (int dy = -1; dy <= 1; dy++) {
            if (dx == 0 && dy == 0) continue;

            int nx = x + dx;
            int ny = y + dy;

            if (nx >= 0 && nx < swiat->getSzerokosc() && ny >= 0 && ny < swiat->getWysokosc()) {

                if (swiat->coZajmujePole(nx, ny) == nullptr) {
                    this->x = nx;
                    this->y = ny;
                    return true;
                }
            }
        }
    }
    return false; // surrounded
}
bool Antylopa::czyUcieka() {
    if (rand() % 100 < 50) {
        return wykonajSkokUcieczki();
    }
    return false;
}

void Antylopa::kolizja(Organizm* inny) {
    if (this->getNazwa() != inny->getNazwa()) {
        if (rand() % 100 < 50) {

            if (wykonajSkokUcieczki()) {
                swiat->dodajLog("Antylopa w locie nie atakuje " + inny->getNazwa());
                return;
            }
        }
    }
    Zwierze::kolizja(inny);
}


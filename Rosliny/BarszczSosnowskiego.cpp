#include "BarszczSosnowskiego.h"
#include "../Core/Swiat.h"

BarszczSosnowskiego::BarszczSosnowskiego(int x, int y, Swiat* s) : Roslina(10, x, y, s) {}
Organizm* BarszczSosnowskiego::stworzPotomka(int nx, int ny) { return new BarszczSosnowskiego(nx, ny, swiat); }
void BarszczSosnowskiego::akcja() {
    Roslina::akcja();
    for (int dx = -1; dx <= 1; dx++) {
        for (int dy = -1; dy <= 1; dy++) {
            if (dx == 0 && dy == 0) continue; // tu stoi barszcz

            Organizm* obok = swiat->coZajmujePole(x + dx, y + dy);
            if (obok != nullptr && obok->czyZwierze()) {
                swiat->dodajLog("Barszcz Sosnowskiego zabija: " + obok->getNazwa());
                obok->zabij();
            }
        }
    }
}
void BarszczSosnowskiego::kolizja(Organizm* inny) { // case jak antylopa wskoczy w barszcz
    swiat->dodajLog(inny->getNazwa() + " zjada Barszcz i GINIE!");
    inny->zabij();
    this->zabij();
}


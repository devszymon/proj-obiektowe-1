#include "Zolw.h"
#include "../Core/Swiat.h"
#include <cstdlib>

Zolw::Zolw(int x, int y, Swiat* s) : Zwierze(2, 1, x, y, s) {}
Organizm* Zolw::stworzPotomka(int nx, int ny) { return new Zolw(nx, ny, swiat); }
void Zolw::akcja() {
    if(rand() % 100 >= 75) Zwierze::akcja(); // 75% ze stoi
}
bool Zolw::czyOdbilAtak(Organizm* atakujacy) {
    // odpiera atak
    return atakujacy->getSila() < 5;
}


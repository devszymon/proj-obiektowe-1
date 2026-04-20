#include "Mlecz.h"
#include "../Core/Swiat.h"

Mlecz::Mlecz(int x, int y, Swiat* s) : Roslina(0, x, y, s) {}
Organizm* Mlecz::stworzPotomka(int nx, int ny) { return new Mlecz(nx, ny, swiat); }
void Mlecz::akcja() {
    for(int i=0; i<3; i++) Roslina::akcja(); // mlecz ma 3 próby na rozprzestrzenienie
}


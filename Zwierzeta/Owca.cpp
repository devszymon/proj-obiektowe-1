#include "Owca.h"
#include "../Core/Swiat.h"

Owca::Owca(int x, int y, Swiat* s) : Zwierze(4, 4, x, y, s) {}
Organizm* Owca::stworzPotomka(int nx, int ny) { return new Owca(nx, ny, swiat); }


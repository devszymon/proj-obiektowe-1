#include "Trawa.h"
#include "../Core/Swiat.h"

Trawa::Trawa(int x, int y, Swiat* s) : Roslina(0, x, y, s) {}
Organizm* Trawa::stworzPotomka(int nx, int ny) { return new Trawa(nx, ny, swiat); }


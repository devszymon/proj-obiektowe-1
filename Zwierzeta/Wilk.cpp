#include "Wilk.h"
#include "../Core/Swiat.h"

Wilk::Wilk(int x, int y, Swiat* s) : Zwierze(9, 5, x, y, s) {}
Organizm* Wilk::stworzPotomka(int nx, int ny) { return new Wilk(nx, ny, swiat); }


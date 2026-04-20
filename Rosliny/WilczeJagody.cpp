#include "WilczeJagody.h"
#include "../Core/Swiat.h"

WilczeJagody::WilczeJagody(int x, int y, Swiat* s) : Roslina(99, x, y, s) {}
Organizm* WilczeJagody::stworzPotomka(int nx, int ny) { return new WilczeJagody(nx, ny, swiat); }
void WilczeJagody::kolizja(Organizm* inny) {
    swiat->dodajLog(inny->getNazwa() + " zjadł wilcze jagody i umarł.");
    inny->zabij();
    this->zabij();
}


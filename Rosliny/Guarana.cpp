#include "Guarana.h"
#include "../Core/Swiat.h"

Guarana::Guarana(int x, int y, Swiat* s) : Roslina(0, x, y, s) {}
Organizm* Guarana::stworzPotomka(int nx, int ny) { return new Guarana(nx, ny, swiat); }
void Guarana::kolizja(Organizm* inny) {
    inny->setSila(inny->getSila() + 3); // ten co zjadł -> sila+3
    swiat->dodajLog(inny->getNazwa() + " zjadł guarane. Siła wzrosła o 3.");
    this->zabij();
}


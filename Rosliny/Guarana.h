#pragma once
#include "Roslina.h"

class Guarana : public Roslina {
public:
    Guarana(int x, int y, Swiat* s);
    char rysowanie() override { return 'G'; }
    std::string getNazwa() override { return "Guarana"; }
    void kolizja(Organizm* inny) override;
    Organizm* stworzPotomka(int nx, int ny) override;
};


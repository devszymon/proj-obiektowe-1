#pragma once
#include "Roslina.h"

class Trawa : public Roslina {
public:
    Trawa(int x, int y, Swiat* s);
    char rysowanie() override { return 'T'; }
    std::string getNazwa() override { return "Trawa"; }
    Organizm* stworzPotomka(int nx, int ny) override;
};


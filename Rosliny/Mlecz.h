#pragma once
#include "Roslina.h"

class Mlecz : public Roslina {
public:
    Mlecz(int x, int y, Swiat* s);
    char rysowanie() override { return 'M'; }
    std::string getNazwa() override { return "Mlecz"; }
    void akcja() override;
    Organizm* stworzPotomka(int nx, int ny) override;
};


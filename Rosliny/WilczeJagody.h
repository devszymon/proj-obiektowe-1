#pragma once
#include "Roslina.h"

class WilczeJagody : public Roslina {
public:
    WilczeJagody(int x, int y, Swiat* s);
    char rysowanie() override { return 'X'; }
    std::string getNazwa() override { return "WilczeJagody"; }
    void kolizja(Organizm* inny) override;
    Organizm* stworzPotomka(int nx, int ny) override;
};


#pragma once
#include "Roslina.h"

class BarszczSosnowskiego : public Roslina {
public:
    BarszczSosnowskiego(int x, int y, Swiat* s);
    char rysowanie() override { return 'B'; }
    std::string getNazwa() override { return "BarszczSosnowskiego"; }
    void akcja() override;
    void kolizja(Organizm* inny) override;
    Organizm* stworzPotomka(int nx, int ny) override;
};


#pragma once
#include "Zwierze.h"

class Owca : public Zwierze {
public:
    Owca(int x, int y, Swiat* s);
    char rysowanie() override { return 'O'; }
    std::string getNazwa() override { return "Owca"; }
    Organizm* stworzPotomka(int nx, int ny) override;
};


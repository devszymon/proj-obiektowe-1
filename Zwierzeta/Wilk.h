#pragma once
#include "Zwierze.h"

class Wilk : public Zwierze {
public:
    Wilk(int x, int y, Swiat* s);
    char rysowanie() override { return 'W'; }
    std::string getNazwa() override { return "Wilk"; }
    Organizm* stworzPotomka(int nx, int ny) override;
};


#pragma once
#include "Zwierze.h"

class Lis : public Zwierze {
public:
    Lis(int x, int y, Swiat* s);
    char rysowanie() override { return 'L'; }
    std::string getNazwa() override { return "Lis"; }
    void akcja() override;
    Organizm* stworzPotomka(int nx, int ny) override;
};


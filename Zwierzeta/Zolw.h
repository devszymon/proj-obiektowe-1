#pragma once
#include "Zwierze.h"

class Zolw : public Zwierze {
public:
    Zolw(int x, int y, Swiat* s);
    char rysowanie() override { return 'Z'; }
    std::string getNazwa() override { return "Zolw"; }
    void akcja() override;
    Organizm* stworzPotomka(int nx, int ny) override;
    bool czyOdbilAtak(Organizm* atakujacy) override;
};


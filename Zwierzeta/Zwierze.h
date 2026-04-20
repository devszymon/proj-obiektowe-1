#pragma once
#include "../Core/Organizm.h"

class Zwierze : public Organizm {
public:
    Zwierze(int sila, int inicjatywa, int x, int y, Swiat* swiat);
    void akcja() override;
    void kolizja(Organizm* inny) override;
    bool czyZwierze() override { return true; }
    virtual Organizm* stworzPotomka(int nx, int ny) = 0; //  rozmnażanie przez polimorfie
};
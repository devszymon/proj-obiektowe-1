#pragma once
#include "../Core/Organizm.h"

class Roslina : public Organizm {
public:
    Roslina(int sila, int x, int y, Swiat* swiat);
    void akcja() override;
    void kolizja(Organizm* inny) override;
    bool czyZwierze() override { return false; }
    virtual Organizm* stworzPotomka(int nx, int ny) = 0;
};
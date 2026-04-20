#pragma once
#include "Zwierze.h"

class Czlowiek : public Zwierze {
private:
    int cooldownUmiejetnosci;
    void aktywujUmiejetnosc();
    void obsluzUmiejetnosc();
public:
    Czlowiek(int x, int y, Swiat* s);
    char rysowanie() override { return 'C'; }
    std::string getNazwa() override { return "Czlowiek"; }
    void akcja() override;
    void kolizja(Organizm* inny) override;
    Organizm* stworzPotomka(int nx, int ny) override { return nullptr; } // Czlowiek sie nie mrozy
};


#pragma once
#include "Zwierze.h"

class Antylopa : public Zwierze {
private:
    bool wykonajSkokUcieczki();

public:
    Antylopa(int x, int y, Swiat* s);
    char rysowanie() override { return 'A'; }
    std::string getNazwa() override { return "Antylopa"; }

    Organizm* stworzPotomka(int nx, int ny) override;
    void akcja() override;

    bool czyUcieka() override;
    void kolizja(Organizm* inny) override;
};


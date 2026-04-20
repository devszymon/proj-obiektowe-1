#pragma once
#include <vector>
#include <string>

class Organizm;

class Swiat {
private:
    int szerokosc, wysokosc;
    std::vector<Organizm*> organizmy;
    std::vector<Organizm*> nowoNarodzone;
    std::vector<std::string> logi;
    bool koniecGry;

public:
    Swiat(int szerokosc, int wysokosc);
    ~Swiat();

    int getSzerokosc() const { return szerokosc; }
    int getWysokosc() const { return wysokosc; }
    bool czyKoniec() const { return koniecGry; }
    void zakonczGre() { koniecGry = true; }

    void dodajOrganizm(Organizm* org);
    void dodajNowyOrganizm(Organizm* org);
    void dodajLog(std::string wiadomosc);
    Organizm* coZajmujePole(int x, int y);
    
    void wykonajTure();
    void rysujSwiat();
};
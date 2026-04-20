#pragma once
#include <string>

class Swiat;

class Organizm {
protected:
    int sila;
    int inicjatywa;
    int x, y;
    int wiek;
    bool zywy;
    Swiat* swiat;

public:
    Organizm(int sila, int inicjatywa, int x, int y, Swiat* swiat);
    virtual ~Organizm() {}

    virtual void akcja() = 0;
    virtual void kolizja(Organizm* inny) = 0;
    virtual char rysowanie() = 0;
    virtual std::string getNazwa() = 0;
    virtual bool czyZwierze() = 0;

    int getSila() const { return sila; }
    void setSila(int s) { sila = s; }
    int getInicjatywa() const { return inicjatywa; }
    int getWiek() const { return wiek; }
    void zwiekszWiek() { wiek++; }
    int getX() const { return x; }
    int getY() const { return y; }
    void setX(int nx) { x = nx; }
    void setY(int ny) { y = ny; }
    bool czyZywy() const { return zywy; }
    void zabij() { zywy = false; }

    virtual bool czyOdbilAtak(Organizm* atakujacy) {
        return false;
    }

    virtual bool czyUcieka() {
        return false;
    }
};
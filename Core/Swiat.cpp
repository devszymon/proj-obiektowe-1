#include "Swiat.h"
#include "Organizm.h"
#include <iostream>
#include <algorithm>
#include <cstdlib>

using namespace std;

Swiat::Swiat(int szerokosc, int wysokosc) : szerokosc(szerokosc), wysokosc(wysokosc), koniecGry(false) {}

Swiat::~Swiat() {
    for (auto org : organizmy) delete org;
}

void Swiat::dodajOrganizm(Organizm* org) { organizmy.push_back(org); }
void Swiat::dodajNowyOrganizm(Organizm* org) { nowoNarodzone.push_back(org); }
void Swiat::dodajLog(string wiadomosc) { logi.push_back(wiadomosc); }

Organizm* Swiat::coZajmujePole(int x, int y) {
    for (auto org : organizmy) {
        if (org->czyZywy() && org->getX() == x && org->getY() == y) return org;
    }
    return nullptr;
}

void Swiat::wykonajTure() {
    sort(organizmy.begin(), organizmy.end(), [](Organizm* a, Organizm* b) {
        if (a->getInicjatywa() == b->getInicjatywa()) return a->getWiek() > b->getWiek();
        return a->getInicjatywa() > b->getInicjatywa();
    });

    for (auto org : organizmy) {
        if (org->czyZywy()) {
            org->akcja();
            org->zwiekszWiek();
        }
    }

    for(auto org : nowoNarodzone) organizmy.push_back(org);
    nowoNarodzone.clear();

    auto it = organizmy.begin();
    bool czlowiekZyje = false;

    while (it != organizmy.end()) {
        if ((*it)->getNazwa() == "Czlowiek" && (*it)->czyZywy()) {
            czlowiekZyje = true;
        }

        if (!(*it)->czyZywy()) {
            delete *it;
            it = organizmy.erase(it);
        } else {
            ++it;
        }
    }

    if (!czlowiekZyje) {
        dodajLog("Czlowiek nie zyje! KONIEC SYMULACJI.");
        zakonczGre();
    }
}
void Swiat::rysujSwiat() {
    system("clear");
    cout << "autor: Szymon Jankowski, indeks: 208489\n";
    cout << "--- SYMULACJA ---\n";
    for (int i = 0; i < wysokosc; i++) {
        for (int j = 0; j < szerokosc; j++) {
            Organizm* org = coZajmujePole(j, i);
            if (org != nullptr) cout << "[" << org->rysowanie() << "]";
            else cout << "[ ]";
        }
        cout << "\n";
    }
    cout << "\n--- ZDARZENIA ---\n";
    for (const auto& log : logi) cout << log << "\n";
    logi.clear();
}
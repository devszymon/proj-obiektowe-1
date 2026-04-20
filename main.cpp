#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Core/Swiat.h"
#include "Zwierzeta/Czlowiek.h"
#include "Zwierzeta/Wilk.h"
#include "Zwierzeta/Owca.h"
#include "Zwierzeta/Lis.h"
#include "Zwierzeta/Zolw.h"
#include "Zwierzeta/Antylopa.h"
#include "Rosliny/Trawa.h"
#include "Rosliny/Mlecz.h"
#include "Rosliny/Guarana.h"
#include "Rosliny/WilczeJagody.h"
#include "Rosliny/BarszczSosnowskiego.h"

using namespace std;

int main() {
    srand(time(NULL));
    Swiat swiat(20, 20);

    swiat.dodajOrganizm(new Czlowiek(10, 10, &swiat));
    swiat.dodajOrganizm(new Wilk(0, 0, &swiat));
    swiat.dodajOrganizm(new Wilk(19, 19, &swiat));
    swiat.dodajOrganizm(new Owca(5, 5, &swiat));
    swiat.dodajOrganizm(new Lis(2, 2, &swiat));
    swiat.dodajOrganizm(new Zolw(8, 8, &swiat));
    swiat.dodajOrganizm(new Antylopa(15, 15, &swiat));

    swiat.dodajOrganizm(new Trawa(1, 1, &swiat));
    swiat.dodajOrganizm(new Mlecz(4, 4, &swiat));
    swiat.dodajOrganizm(new Guarana(7, 7, &swiat));
    swiat.dodajOrganizm(new WilczeJagody(18, 1, &swiat));
    swiat.dodajOrganizm(new BarszczSosnowskiego(1, 18, &swiat));

    while (!swiat.czyKoniec()) {
        swiat.rysujSwiat();
        swiat.wykonajTure();
    }

    cout << "\nGra zakonczona.\n";
    return 0;
}
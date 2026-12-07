#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED
#include <iostream>

using namespace std;

typedef struct elemenLagu *adrLagu;
typedef struct elemenHasilPlay *adrHasilPlay;

typedef struct Lagu {
    string artis;
    string judul;
    string difficulty;
    float constant;
};

typedef struct HasilPlay {
    string username;
    int skor;
    string akurasi;
    string combo;
};

typedef struct elemenLagu {
    Lagu info;
    adrLagu next;
    adrLagu prev;
    adrHasilPlay firstHP;
};

typedef struct elemenHasilPlay {
    HasilPlay info;
    adrHasilPlay next;
    adrHasilPlay prev;
};

typedef struct ListLagu {
    adrLagu first;
    adrLagu last;
};

void createListLagu(ListLagu &L);
bool isEmptyLagu(ListLagu L);
bool isEmptyHasilPlay(adrLagu p);
adrLagu createElemenLagu(string artis, string judul, string difficulty, float constant);
adrHasilPlay createElemenHasilPlay(string username, int skor, string akurasi, string combo);

void addLagu(ListLagu &L, adrLagu p);
void addHasilPlay(adrLagu &p, adrHasilPlay q);
adrLagu searchLagu(ListLagu L, string judul);
void displayList(ListLagu L);

#endif // MLL_H_INCLUDED

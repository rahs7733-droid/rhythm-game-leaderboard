#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED
#include <iostream>

using namespace std;

typedef struct elemenLagu *adrLagu;
typedef struct elemenPlayHistory *adrPlayHistory;

typedef struct Lagu {
    string artis;
    string judul;
    string difficulty;
};

typedef struct PlayHistory {
    string username;
    string skor;
    string akurasi;
    string combo;
};

typedef struct elemenLagu {
    Lagu info;
    adrLagu next;
    adrLagu prev;
    adrPlayHistory firstPH;
};

typedef struct elemenPlayHistory {
    PlayHistory info;
    adrPlayHistory next;
    adrPlayHistory prev;
};

typedef struct ListLagu {
    adrLagu first;
    adrLagu last;
};

#endif // MLL_H_INCLUDED

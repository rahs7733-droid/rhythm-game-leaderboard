#include <iostream>
#include "MLL.h"

using namespace std;

int main()
{
    int i;
    ListLagu L;

    adrLagu p;
    string artis;
    string judul;
    string difficulty;
    float constant;

    adrHasilPlay q;
    string username;
    int skor;
    string akurasi;
    string combo;

    createListLagu(L);
    for i = 0; i < 99; i++ {
        cout<< "[INPUT LAGU]" << endl;
        cout<< "Masukkan artis lagu: ";
        cin >> artis;

        cout<< "Masukkan judul: ";
        cin >> judul;

        cout<< "Masukkan kategori kesulitan lagu: ";
        cin >> difficulty;

        cout<< "Masukkan kesulitan lagu aslinya: ";
        cin >> constant;

        p = createElemenLagu(artis, judul, difficulty, constant);
        addLagu(L, p);
        cout<< endl;
    }
}

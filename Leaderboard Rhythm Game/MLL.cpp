#include "MLL.h"
#include <iostream>

using namespace std;

void createListLagu(ListLagu &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyLagu(ListLagu L) {
    return L.first == nullptr;
}

bool isEmptyHasilPlay(adrLagu p) {
    return p->firstHP == nullptr;
}

adrLagu createElemenLagu(string artis, string judul, string difficulty, float constant) {
    adrLagu p = new elemenLagu;

    p->info.artis = artis;
    p->info.judul = judul;
    p->info.difficulty = difficulty;
    p->info.constant = constant;

    p->next = nullptr;
    p->prev = nullptr;
    p->firstHP = nullptr;
    return p;
}

adrHasilPlay createElemenHasilPlay(string username, int skor, string akurasi, string combo) {
    adrHasilPlay q = new elemenHasilPlay;

    q->info.username = username;
    q->info.skor = skor;
    q->info.akurasi = akurasi;
    q->info.combo = combo;

    q->next = nullptr;
    q->prev = nullptr;
    return q;
}

void addLagu(ListLagu &L, adrLagu p) {
    if (isEmptyLagu(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

void addHasilPlay(adrLagu &p, adrHasilPlay q) {
    if (isEmptyHasilPlay(p)) {
        p->firstHP = q;
    } else {
        adrHasilPlay r = p->firstHP;
        while (r->next != nullptr) {
            r = r->next;
        }
        r->next = q;
        q->prev = r;
    }
}

adrLagu searchLagu(ListLagu L, string judul) {
    adrLagu p = L.first;

    while (p != nullptr && p->info.judul != judul) {
        p = p->next;
    }
    return p;
}

void displayList(ListLagu L) {
    adrLagu p = L.first;

    while (p != nullptr) {
        cout<< "Lagu: " << p->info.artis << " - " << p->info.judul << endl;
        cout<< "Leaderboard: ";
        adrHasilPlay q = p->firstHP;
        while (q != nullptr) {
            cout<< q->info.nama << ", ";
            q = q->next;
        }
        cout << endl;
        p = p->next;
    }
}

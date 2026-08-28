#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "vet.h"

#define Troca(A, B) {Item c = A; A = B; B = c; }

void Selecao (Item *v, int n) {
    int i, j, Min;
    for (i = 0; i < n - 1; i++) {
        Min = i;
            for (j = i + 1 ; j < n; j++) {
                if (v[j].chave < v[Min].chave)
                    Min = j;
            }
        Troca(v[i], v[Min]);
    }
}

void SelecaoRecursiva(Item *v, int n, int i) {
    if (i >= n - 1) 
        return;
    int Min = i;
    for (int j = i + 1; j < n; j++) {
        if (v[j].chave < v[Min].chave)
            Min = j;
    }
    
    Troca(v[i], v[Min]);
    
    SelecaoRecursiva(v, n, i + 1);
}

void Insercao(Item *v, int n) {
    int i,j;
    Item aux;
    for (i = 1; i < n; i++) {
        aux = v[i];
        j = i - 1;
        while (( j >= 0 ) && (aux.chave < v[j].chave)) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = aux;
    }
}

void Particao(int Esq, int Dir, int *i, int *j, Item *A) {
    Item x, w;
    *i = Esq; *j = Dir;
    x = A[(*i + *j)/2];
    do {
        while (x.chave > A[*i].chave) (*i)++;
        while (x.chave < A[*j].chave) (*j)--;
            if (*i <= *j) {
                w = A[*i]; A[*i] = A[*j]; A[*j] = w;
                (*i)++; (*j)--;
            }
    } while (*i <= *j);
}

void Ordena(int Esq, int Dir, Item *A) { 
    int i, j;
    Particao(Esq, Dir, &i, &j, A);
    if (Esq < j) Ordena(Esq, j, A);
    if (i < Dir) Ordena(i, Dir, A);
}

void QuickSort(Item *A, int n) {
    Ordena(0, n-1, A);
}

void MedianaDeTres(int Esq, int Dir, int *i, int *j, Item *A) {
    int meio = (Esq + Dir) / 2;
    Item x, w;
    if (A[Esq].chave > A[meio].chave) {
        w = A[Esq]; A[Esq] = A[meio]; A[meio] = w;
    }
    if (A[meio].chave > A[Dir].chave) {
        w = A[meio]; A[meio] = A[Dir]; A[Dir] = w;
        if (A[Esq].chave > A[meio].chave) {
            w = A[Esq]; A[Esq] = A[meio]; A[meio] = w;
        }
    }
    x = A[meio];
    *i = Esq; *j = Dir;
    do {
        while (x.chave > A[*i].chave) (*i)++;
        while (x.chave < A[*j].chave) (*j)--;
        if (*i <= *j) {
            w = A[*i]; A[*i] = A[*j]; A[*j] = w;
            (*i)++; (*j)--;
        }
    } while (*i <= *j);
}

void Ordena2(int Esq, int Dir, Item *A) { 
    int i, j;
    MedianaDeTres(Esq, Dir, &i, &j, A);
    if (Esq < j) Ordena2(Esq, j, A);
    if (i < Dir) Ordena2(i, Dir, A);
}

void QuickSortMed(Item *A, int n) {
    Ordena2(0, n-1, A);
}

#define TAMANHO_MINIMO 10

void Ordena3(int Esq, int Dir, Item *A) { 
    if (Dir - Esq < TAMANHO_MINIMO) {
        Insercao(A + Esq, Dir - Esq + 1);
        return;
    }
    int i, j;
    Particao(Esq, Dir, &i, &j, A);
    if (Esq < j) Ordena3(Esq, j, A);
    if (i < Dir) Ordena3(i, Dir, A);
}

void QuickSortIns(Item *A, int n) {
    Ordena3(0, n-1, A);
}

void Ordena4(int Esq, int Dir, Item *A) {
    if (Dir - Esq < TAMANHO_MINIMO) {
        Insercao(A + Esq, Dir - Esq + 1);
        return;
    }
    int i, j;
    MedianaDeTres(Esq, Dir, &i, &j, A);
    if (Esq < j) Ordena4(Esq, j, A);
    if (i < Dir) Ordena4(i, Dir, A);
}

void QuickSortInsMed(Item *A, int n) {
    Ordena4(0, n-1, A);
}

void ShellSort(Item *A, int n) {
    int gap = n / 2;
    while (gap > 0) {
        for (int i = gap; i < n; i++) {
            Item temp = A[i];
            int j = i;
            while (j >= gap && A[j - gap].chave > temp.chave) {
                A[j] = A[j - gap];
                j -= gap;
            }
            A[j] = temp;
        }
        gap /= 2;
    }
}
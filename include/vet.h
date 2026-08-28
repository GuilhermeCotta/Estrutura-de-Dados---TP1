#ifndef VETH
#define VETH

#ifndef MAXTAM 
#define MAXTAM 500
#endif

typedef int TipoChave;
typedef struct {
int chave;
} Item;

void Selecao (Item *v, int n);
void SelecaoRecursiva(Item *v, int n, int i);
void Insercao(Item *v, int n);
void Particao(int Esq, int Dir, int *i, int *j, Item *A);
void Ordena(int Esq, int Dir, Item *A); 
void QuickSort(Item *A, int n);
void MedianaDeTres(int Esq, int Dir, int *i, int *j, Item *A);
void Ordena2(int Esq, int Dir, Item *A); 
void QuickSortMed(Item *A, int n);
void Ordena3(int Esq, int Dir, Item *A); 
void QuickSortIns(Item *A, int n);
void Ordena4(int Esq, int Dir, Item *A);
void QuickSortInsMed(Item *A, int n);
void ShellSort(Item *A, int n);


#endif
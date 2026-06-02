#include <stdio.h>
#include <string.h>



struct TpAutor{
	char nome[50], sobrenome[50];
	TpAutor *prox;
};

struct TpListaAutor{
	TpAutor *pAutor;
	TpListaAutor *prox;
	
};

struct TpLivro{
	char tit[50];
	int ano, pag;
	TpListaAutor *pListaAutor;
	TpLivro *ant, *prox;
};

struct TpEditora{
	char nome[50];
	TpLivro *pLivro;
	TpEditora *prox;
}

struct TpDescritor{
	int qtd;
	TpEditora *inicio,*fim;
}

void TrocaAutores(TpDescritor *D, char nomeEd[], char tit[],char nome1[], char sob1[], char nome2[], char sob2[]){
    TpEditora *e, *e2;
    TpLivro *l, *l2;
    TpListaAutor *la, *la2;
    TpAutor *autor1 = *autor2 =NULL;
    

    if (D == NULL || D->inicio == NULL) {
        printf("Lista vazia\n");
    }
    else {
        //procura editora
        e = D->inicio;

        while (e != NULL && strcmp(e->nome, nomeEd) != 0) 
            e = e->prox;
        

        if (e == NULL) printf("Editora nao encontrada\n");
        else {
            //  procura livro
            l = e->pLivro;

            while (l != NULL && strcmp(l->tit, tit) != 0) 
                l = l->prox;
            

            if (l == NULL) printf("Livro nao encontrado\n");
            else {
                // procura autores no sistema
                e2 = D->inicio;

                while (e2 != NULL && (autor1 == NULL || autor2 == NULL)) {
                    l2 = e2->pLivro;

                    while (l2 != NULL && (autor1 == NULL || autor2 == NULL)) {
                        la2 = l2->pListaAutor;

                        while (la2 != NULL && (autor1 == NULL || autor2 == NULL)) {

                            if (autor1 == NULL &&strcmp(la2->pAutor->nome, nome1) == 0 &&strcmp(la2->pAutor->sobrenome, sob1) == 0)
                                autor1 = la2->pAutor;
                                
                            else if (autor2 == NULL &&strcmp(la2->pAutor->nome, nome2) == 0 &&strcmp(la2->pAutor->sobrenome, sob2) == 0) 
                                autor2 = la2->pAutor;
                        
                            la2 = la2->prox;
                        }

                        l2 = l2->prox;
                    }

                    e2 = e2->prox;
                }

                if (autor1 == NULL || autor2 == NULL) printf("Um dos autores nao foi encontrado\n");
                else {
                    // troca
                    la = l->pListaAutor;

                    while (la != NULL) {
                        if (strcmp(la->pAutor->nome, nome1) == 0 &&strcmp(la->pAutor->sobrenome, sob1) == 0) 
                            la->pAutor = autor2;

                        la = la->prox;
                    }
                }
            }
        }
    }
}



























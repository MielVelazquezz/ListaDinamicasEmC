// 	Um feiticeiro quer acessar o seu arsenal de itens que estão guardados em um arquivo
// 	binário dados.dat, cada item possui os seguintes campos Codigo, Descricao, Poder_Atual.
// 	Entretanto seu computador não consegue armazenar uma grande quantidade de dados.
// 	Para resolver esse problema o feiticeiro teve a brilhante ideia de guardar o código e
// 	localização de cada item de seu arsenal em uma Lista Duplamente Encadeada Ordenada
//  pelo código.

//	a) Após ter feito a lista ordenada dos itens do feiticeiro crie uma função que as escreva
//  em ordem crescente (menor para o maior) em um arquivo txt recebido por parâmetro
//  chamado asceno_crescente.txt.

//	b) Com a mesma Lista Encadeada faça uma função recursiva que grave em ordem
//  decrescente os itens em um arquivo txt chamado desceno_decresente.txt


#include <stdio.h>
#include <string.h>

struct TpItem{
	int cod, poder;
	char desc[50];
};

struct TpNo{
	int cod, pos;
	TpNo *ant, *prox;
};

TpNo *InserirOrd(TpNo *L, int cod, int pos){	
	TpNo *Novo = new TpNo;
	Novo->cod = cod;
	Novo->pos = pos;
	Novo->ant= Novo->prox = NULL;
	
	if(L==NULL) L = Novo;
	else{
		if(cod < L->cod) { // inserir no primeiro
			Novo->prox = L;
			L->ant=Novo;
			L=Novo;
		}
		else{
			TpNo *ant=NULL, *aux = L;
			
			while(aux!=NULL&&cod>aux->cod){
				ant = aux;
				aux=aux->prox;
			}
			
			if(aux==NULL){ //ultimo
				ant->prox=Novo;
				Novo->ant=ant;
			}
			else{ // meio
				Novo->ant=ant;
				Novo->prox=aux;
				ant->prox=Novo;
				aux->ant=Novo;
			}		
		}
	}
	return L;
}

void GravaCresc(TpNo *L, FILE *dat, FILE *txt){
	TpItem item;
	
	while(L!=NULL){
		fseek(dat, 	L->pos*sizeof(TpItem), SEEK_SET);
		fread(&item, sizeof(TpItem), 1, dat);
		
		fprintf(txt, "%d %s %d\n", item.cod, item.desc, item.poder);
		L=L->prox;
	}
}


void GravaDesc(TpNo *L, FILE *dat, FILE *txt){
	if(L!=NULL){
		GravaDesc(L->prox, dat, txt);
		
		TpItem item;
		
		fseek(dat, L->pos*sizeof(TpItem), SEEK_SET);
		fread(&item, sizeof(TpItem), 1, dat);
		
		fprintf(txt, "%d %s %d\n", item.cod, item.desc, item.poder);
	}
}








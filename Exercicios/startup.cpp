#include <stdio.h>
#include <string.h>

struct TpHist{
	char empresa[50];
	int ano;
	TpHist *prox;
};

struct TpDev{
	int id, proj, exp;
	char nome[50], tec[50];
	TpHist *hist;
	TpDev *prox;
};

struct TpStartup{
	char nome[50],ceo[50];
	TpDev *devs;
	TpStartup *prox;
};

TpStartup *InserirOrd(TpStartup *S, char nome[], char ceo[]){
	TpStartup *Nova = new TpStartup;
	
	strcpy(Nova->nome, nome);
	strcpy(Nova->ceo, ceo);
	Nova->devs=NULL;
	Nova->prox=NULL;
	
	if(S==NULL) S=Nova;
	else{
		if(stricmp(Nova->nome, S->nome)<0){
			Nova->prox=S;
			S=Nova;
		}
		else{
			TpStartup *ant=NULL, *atual=S;
			
			while(atual!=NULL && stricmp(Nova->nome,atual->nome)>0){
				ant = atual;
				atual=atual->prox;
			}
			
			if(atual==NULL) ant->prox=Nova; //fim	
			else{
				Nova->prox=atual;
				ant->prox=Nova;
			}
				
		}
	}
	return S;
}

void InserirDev(TpStartup *S, int id, char nome[], char tec[], int proj, int exp){
	TpDev *Novo = new TpDev;
	
	Novo->id=id;
	strcpy(Novo->nome, nome);
	strcpy(Novo->tec, tec);
	Novo->proj = proj;
	Novo->exp=exp;
	Novo->hist= Novo->prox= NULL;
	
	if(S->devs==NULL) S->devs=Novo;
	else{
		TpDev *aux = S->devs;
		while(aux->prox!=NULL)
			aux=aux->prox;
		
		aux->prox=Novo;	
	}
	
}

void InserirHist(TpDev *D, char empresa[], int ano){
	TpHist *Novo = new TpHist;
	
	strcpy(Novo->empresa, empresa);
	Novo->ano=ano;
	Novo->prox=NULL;
	
	if(D->hist==NULL || ano<Novo->ano){
		Novo->prox=D->hist;
		D->hist=Novo;
	}
	else{
		TpHist *ant=NULL, *atual = D->hist;
		
		while(atual!=NULL && atual->ano>=ano){
			ant=atual;
			atual=atual->prox;
		}
		
		Novo->prox=atual;
		ant->prox=Novo
		
	}
	
}

TpStartup RemoveStartup(TpStartup *S, char nome[]){
	TpStartup *ant=NULL, *atual =S;
	TpDev *dev, *auxDev;
	TpHist *hist, *auxHist;
	
	int qtdDevs=0;
	
	while(atual!=NULL){
		ant = atual;
		atual=atual->prox;
	}
	if(atual!=NULL){ //achou
		dev=atual->devs;
		
		while(dev!=NULL){
			qtdDevs++;
			hist=dev->hist;
			
			while(hist!=NULL){
				auxHist=hist;
				hist=hist->prox;
				delete auxHist;
			}
			auxDev=dev;
			dev=dev->prox;
			delete auxDev;
		}
		
		if(ant==NULL) S=atual->prox;
		else ant->prox= atual->prox;
		delete atual;
	}
	
	return S;
}


void RelatorioEficiencia(TpStartup *S)
{
	int maior = -1;
	TpStartup *auxS;
	TpDev *D;
	auxS = S;

	while(auxS != NULL){
		D = auxS->devs;

		while(D != NULL){
			if(D->proj > maior) maior = D->proj;
			D = D->prox;
		}

		auxS = auxS->prox;
	}

	printf("\nMaior eficiencia: %d \n", maior);
	auxS = S;

	while(auxS != NULL){
		D = auxS->devs;

		while(D != NULL){
			if(D->proj == maior){
				printf("\nDev: %s", D->nome);
				printf("\nStartup: %s", auxS->nome);
				printf("\nProjetos: %d\n", D->proj);
			}

			D = D->prox;
		}

		auxS = auxS->prox;
	}
}






























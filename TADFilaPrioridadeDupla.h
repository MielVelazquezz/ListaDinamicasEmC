struct TpNoFPD{
	char nome[50];
	TpNoFPD *ant, *prox;
};

struct TpFilaPrioridadeDupla{
	TpNoFPD *inicio, *fim;
};

void InicializarFilaPrioridadeDupla(TpFilaPrioridadeDupla &FPD){
	FPD.inicio = FPD.fim =NULL;
}

int VaziaFPD(TpFilaPrioridadeDupla FPD){
	return FPD.inicio==NULL;
}

void InserirFPD(TpFilaPrioridadeDupla &FPD, char nome[]){
	TpNoFPD *Novo = new TpNoFPD;
	strcpy(Novo->nome, nome);
	Novo->ant =Novo->prox=NULL;
	
	if(VaziaFPD(FPD)) FPD.inicio=FPD.fim=Novo;
	else{
		if(stricmp(nome, FPD.inicio->nome)<0){
			Novo->prox = FPD.inicio;
			FPD.inicio->ant=Novo;
			FPD.inicio= Novo;
		}
		else{
			TpNoFPD *atual=FPD.inicio;
			
			while(atual!=NULL &&stricmp(nome, atual->nome)>=0)
				atual=atual->prox;
				
			if(atual==NULL){
				Novo->ant = atual->ant;
				FPD.fim->prox=Novo;
				FPD.fim=Novo;
			}
			else{
				Novo->ant = atual->ant;
				Novo->prox = atual;
				atual->ant->prox=Novo;
				atual->ant=Novo;	
			}	
		}
	}
}


char RemoverFPD(TpFilaPrioridadeDupla &FPD, char nome){
	if(VaziaFPD(FPD)) return '\0';
	else{
		TpNoFPD *aux = F
	}
}





















struct TpNoFP{
	char info;
	int pri;
	TpNoFP *prox;
};

struct TpFilaPrioridade{
	TpNoFP *inicio, *fim;
};

void InicializarFilaPrioridade(TpFilaPrioridade &FP){
	FP.inicio = FP.fim = NULL;
}

int VaziaFP(TpFilaPrioridade FP){
	return FP.inicio == NULL;
}

void InsereFP(TpFilaPrioridade &FP, char elem, int pri){
	TpNoFP *Novo = new TpNoFP;
	Novo->info=elem;
	Novo->pri=pri;
	Novo->prox=NULL;
	
	if(VaziaFP(FP)) FP.inicio = FP.fim = Novo;
	else{
		if(pri > FP.inicio->pri){
			Novo->prox = FP.inicio;
			FP.inicio = Novo;
		}
		else{
			TpNoFP *ant = NULL, *atual = FP.inicio;
			while(atual!=NULL && pri<=atual->pri){
				ant =atual;
				atual=atual->prox;
			}
			
			Novo->prox=atual;
			ant->prox=Novo;
			
			if(atual==NULL) FP.fim = Novo;
		}
	}
}


char RetirarFP(TpFilaPrioridade &FP){
	if(VaziaFP(FP)) return '\0';
	
	TpNoFP *aux = FP.inicio;
	char elem = FP.inicio->info;
	
	FP.inicio=FP.inicio->prox;
	if(FP.inicio == NULL) FP.fim=NULL;
	
	delete aux;
	return elem;
}

char ElemIFP(TpFilaPrioridade FP){
	if(VaziaFP(FP)) return '\0';
	return FP.inicio->info;
}

char ElemFFP(TpFilaPrioridade FP){
	if(VaziaFP(FP)) return '\0';
	return FP.fim->info;
}

void ExibirFP(TpFilaPrioridade FP){
	TpNoFP *aux = FP.inicio;
	
	if(VaziaFP(FP)) printf("\nFila c/ Prioridade Vazia!\n");
	else {
		printf("\nElementos da Fila c/ Prioridade: ");
		while(aux != NULL) {
			printf("[%c| %d]-> ", aux->info, aux->pri);
			aux = aux->prox;
		}
		printf("NULL\n");
	}	
}




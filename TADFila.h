struct TpNoF{
	char info;
	TpNoF *prox;
};

struct TpFila{
	TpNoF *inicio, *fim;
};

void InicializarFila(TpFila &F){
	F.inicio = F.fim = NULL;
}

int VaziaFila(TpFila F){
	return F.inicio == NULL;
}

void InserirFila(TpFila &F, char elem){
	TpNoF *Novo = new TpNoF;
	Novo->info = elem;
	Novo->prox=NULL;
	
	if(VaziaFila(F)) F.inicio = F.fim = Novo;
	else{
		F.fim->prox=Novo;
		F.fim = Novo;
	}
}

char RetirarFila(TpFila &F){
	if(VaziaFila(F)) return '\0';
	
	TpNoF *aux = F.inicio;
	char elem = F.inicio->info;
	
	F.inicio=F.inicio->prox;
	if (F.inicio == NULL) F.fim = NULL;

	delete aux;
	return elem;
}

char ElemIF(TpFila F){
	if(VaziaFila(F)) return '\0';
	return F.inicio->info;
}

char ElemFF(TpFila F){
	if(VaziaFila(F)) return '\0';
	return F.fim->info;
}

void ExibirFila(TpFila F){
	TpNoF *aux = F.inicio;
	
	if(VaziaFila(F)) printf("\nFila Vazia!\n");
	else {
		printf("\nElementos da Fila: ");
		while(aux != NULL) {
			printf("[%c]-> ", aux->info);
			aux = aux->prox;
		}
		printf("NULL \n");
	}
}


struct TpNoLC{
	char info;
	TpNoLC *prox;
};

struct TpListaCircular{
	TpNoLC *inicio;
};

void InicializarListaCircular(TpListaCircular &LC){
	LC.inicio=NULL;
}

int VaziaLC(TpListaCircular LC){
	return LC.inicio ==NULL;
}

void InserirLC(TpListaCircular &LC, char elem){
	TpNoLC *Novo = new TpNoLC;
	Novo->info = elem;
	
	if(VaziaLC(LC)){
		LC.inicio = Novo;
		Novo->prox = Novo;	
	}	
	else{
		TpNoLC *aux = LC.inicio;
		
		while(aux->prox!= LC.inicio)
			aux=aux->prox;
			
		aux->prox=Novo;
		Novo->prox=LC.inicio;
	}
}

char RetirarLC(TpListaCircular &LC){
	TpNoLC *aux, *ultimo;
	
	if(VaziaLC(LC)) return '\0';	
	
	aux = LC.inicio;
	char elem = LC.inicio->info;
	
	if(LC.inicio->prox == LC.inicio) LC.inicio = NULL;
	else{
		ultimo = LC.inicio;
		while(ultimo->prox != aux)
			ultimo = ultimo->prox;
		LC.inicio = LC.inicio->prox;
		ultimo->prox=LC.inicio;
	}
	
	delete aux;
	return elem;	
}

char ElemILC(TpListaCircular LC){
	if(VaziaLC(LC)) return '\0';
	return LC.inicio->info;
}

void ExibirLC(TpListaCircular LC){
	if(VaziaLC(LC)) printf("\nLista Circular Vazia!\n");
	else {
		TpNoLC *aux = LC.inicio;
		printf("\nElementos da Lista Circular: ");
		do {
			printf("[%c] ", aux->info);
			aux = aux->prox;
		} while(aux != LC.inicio);
		printf("\n");
	}
}

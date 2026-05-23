struct TpNo {
	char info;
	TpNo *ant,*prox;
};

struct TpDeque {
	TpNo *inicio,*fim;
};

void Inicializar(TpDeque &D){
	D.inicio = D.fim = NULL;
}

int Vazia(TpDeque D){
	return D.inicio == NULL;
}

void InserirInicio(TpDeque &D, char elem){
	TpNo *Novo = new TpNo;
	Novo->info = elem;
	Novo->ant = Novo->prox = NULL;
	
	if(Vazia(D)) D.inicio=D.fim=Novo;
	else{
		Novo->prox = D.inicio;
		D.inicio->ant = Novo;
		D.inicio = Novo;
	}
}

void InserirFinal(TpDeque &D, char elem){
	TpNo *Novo = new TpNo;
	Novo->info = elem;
	Novo->ant = Novo->prox = NULL;
	
	if(Vazia(D)) D.inicio=D.fim=Novo;
	else{
		Novo->ant = D.fim;
		D.fim->prox=Novo;
		D.fim=Novo;
	}
}

char AcessaI(TpDeque D){
	if(!Vazia(D)) return D.inicio->info;

	printf("Lista Vazia");
	return '\0';	
}

char AcessaF(TpDeque D){
	if(!Vazia(D)) return D.fim->info;

	printf("Lista Vazia");
	return '\0';	

}	

char RetiraI(TpDeque &D){
	TpNo *aux = D.inicio;
	char elem = D.inicio->info;
	
	if(Vazia(D)) return '\0';
	if(D.inicio == D.fim) D.fim = D.inicio = NULL;
	else{
		D.inicio = D.inicio->prox;
		D.inicio->ant = NULL;
	}
	
	delete aux;
	return elem;
		
}

char RetiraF(TpDeque &D){
	TpNo *aux = D.fim;
	char elem = D.fim->info;
	
	if(Vazia(D)) return '\0';
	if(D.inicio==D.fim) D.inicio = D.fim = NULL;
	else{
		D.fim = D.fim->ant;
		D.fim->prox=NULL;
	}
	delete aux;
	return elem;
}

void Exibir(TpDeque D){
	printf("Status do Deque:\n");
	if(Vazia(D)) printf("Vazia.");
	else{
		while(D.inicio!=NULL){
			printf("[%c]", D.inicio->info);
			D.inicio=D.inicio->prox;
		}
	}
}

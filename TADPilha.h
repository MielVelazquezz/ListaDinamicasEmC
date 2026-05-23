struct TpNoP {
	char info;
	TpNoP *abaixo;
};

struct TpPilha{
	TpNoP *topo;
};

void InicializarPilha(TpPilha &P){
	P.topo = NULL;
}

int Vazia(TpPilha P){
	return P.topo == NULL;
}

void Push(TpPilha &P, char elem){
    TpNoP *Novo = new TpNoP;

    Novo->info = elem;
    Novo->abaixo = P.topo;
    P.topo = Novo;
}

char Pop(TpPilha &P){
	if(Vazia(P)) return '\0';
	
	TpNoP *aux = P.topo;
	char elem = aux->info;
		
	P.topo = aux->abaixo;
	delete aux;
	return elem;
}

char ElemTopo(TpPilha P){
	if(Vazia(P)) return '\0';
	
	return P.topo->info;
}

void ExibirPilha(TpPilha P){
    TpNoP *aux = P.topo;

    if(Vazia(P)) printf("Pilha Vazia!\n");
    else{
        while(aux != NULL){
            printf("[%c]\n", aux->info);
            aux = aux->abaixo;
        }
    }
}

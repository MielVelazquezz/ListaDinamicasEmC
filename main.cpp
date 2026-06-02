#include <stdio.h>
#include <ctype.h>
#include <conio2.h>
#include <string.h>

#include "TADPilha.h"
#include "TADFila.h"
#include "TADListaCircular.h"
#include "TADFilaPrioridade.h"
#include "TADFilaPrioridadeDupla.h"
//#include "TADListaCircularPrioridadeDupla.h"
//#include "TADFilaDescritor.h"
//#include "TADListaDuplaOrdenadaDescritor.h"
//#include "TADFilaCircularPrioridadeDescritor.h"
#include "TADeque.h"

int main(){

	int opPrincipal, opSub;
	char x;
	int prioridade;

	
	TpPilha P;
	TpFila F;
	TpListaCircular LC;
	TpFilaPrioridade FP;
	TpFilaPrioridadeDupla FPD;
	//TpListaCircularPrioridadeDupla LCPD;
	//TpFilaDescritor FD;
	//TpListaDuplaOrdenadaDescritor LDOD;
	//TpFilaCircularPrioridadeDescritor FCPD;
	TpDeque D;
	
	
	
	InicializarPilha(P);
	InicializarFila(F);
	InicializarListaCircular(LC);
	InicializarFilaPrioridade(FP);
	InicializarFilaPrioridadeDupla(FPD);
	//InicializarListaCircularPrioridadeDupla(LCPD);
	//InicializarFilaDescritor(FD);
	//IncializarListaDuplaOrdenadaDescritor(LDOD);
	//InicializarFilaCircularPrioridadeDescritor(FCPD);
	Inicializar(D);
	
	do{
		clrscr();

		printf("\n======= LISTAS DINAMICAS =======");
		
		// --- PAGINA 1 ---
		printf("\n1 - Pilha Encadeada"); // ok
		printf("\n2 - Fila Encadeada Simples"); // ok
		printf("\n3 - Lista Circular Simples"); //ok
		printf("\n4 - Fila com Prioridades Simples"); //ok
		
		// --- PAGINA 2 ---
		printf("\n5 - Fila com Prioridades Duplamente Encadeada (Numerica)");
		printf("\n6 - Lista Circular com Prioridades Duplamente Encadeada");
		
		// --- PAGINA 3 ---
		printf("\n7 - Fila Linear com Descritor");
		printf("\n8 - Lista Duplamente Encadeada Ordenada com Descritor");
		printf("\n9 - Fila Circular com Prioridades e Descritor");
		
		printf("\n10 - Deque");
		printf("\n0 - Sair");
		printf("\nOpcao: ");
		scanf("%d", &opPrincipal);

		switch(opPrincipal){

			// ==================== PILHA ====================
			case 1: 
				do{
					clrscr();
					printf("\n===== PILHA ENCADEADA SIMPLES =====");
					printf("\n1 - Inserir");
					printf("\n2 - Retirar");
					printf("\n3 - Acessa Elemento do Topo");
					printf("\n4 - Exibir");
					printf("\n0 - Voltar");

					printf("\nOpcao: ");
					scanf("%d", &opSub);
					printf("\n");
					switch(opSub){
						case 1:
							printf("\nElemento: ");
							scanf(" %c", &x);
							Push(P, x);
							break;

						case 2:
						    x = Pop(P);
						    if(x != '\0') printf("\nRetirado: %c", x);
						    else printf("\nPilha vazia!");
						    getch();
						    break;
						
						case 3:
						    x = ElemTopo(P);
						    if(x != '\0') printf("\nElemento do Topo: %c", x);
						    else printf("\nPilha vazia!");
						    getch();
						    break;

						case 4:
							ExibirPilha(P);
							getch();
							break;
							
					}
				}while(opSub != 0);
				break;

			// ==================== FILA ====================
			case 2: 
				do {
					clrscr();
					printf("\n===== FILA ENCADEADA SIMPLES =====");
					printf("\n1 - Inserir");
					printf("\n2 - Retirar");
					printf("\n3 - Acessar Primeiro Elemento");
					printf("\n4 - Acessar Ultimo Elemento");
					printf("\n5 - Exibir Fila");
					printf("\n0 - Voltar ao Menu Principal");
					
					printf("\nOpcao: ");
					scanf("%d", &opSub);
					
					switch(opSub) {
						case 1:
							printf("\nElemento a inserir: ");
							scanf(" %c", &x);
							InserirFila(F, x);
							printf("\nElemento '%c' inserido com sucesso!", x);
							getch();
							break;
							
						case 2:
							if (VaziaFila(F)) {
								printf("\nErro: Fila Vazia!");
							} else {
								x = RetirarFila(F);
								printf("\nElemento retirado: %c", x);
							}
							getch();
							break;
							
						case 3:
							if (VaziaFila(F)) {
								printf("\nFila Vazia!");
							} else {
								printf("\nPrimeiro da fila: %c", ElemIF(F));
							}
							getch();
							break;
							
						case 4:
							if (VaziaFila(F)) {
								printf("\nFila Vazia!");
							} else {
								printf("\nUltimo da fila: %c", ElemFF(F));
							}
							getch();
							break;
							
						case 5:
							ExibirFila(F);
							getch();
							break;
					}
				} while(opSub != 0);
				break;

			// ==================== LISTA CIRCULAR ====================
			case 3:
				do {
					clrscr();
					printf("\n===== LISTA CIRCULAR SIMPLES =====");
					printf("\n1 - Inserir Elemento");
					printf("\n2 - Retirar Elemento");
					printf("\n3 - Acessar Primeiro Elemento");
					printf("\n4 - Exibir Lista Circular");
					printf("\n0 - Voltar ao Menu Principal");
					
					printf("\nOpcao: ");
					scanf("%d", &opSub);
					
					switch(opSub) {
						case 1:
							printf("\nElemento a inserir: ");
							scanf(" %c", &x);
							InserirLC(LC, x);
							printf("\nElemento '%c' inserido com sucesso!", x);
							getch();
							break;
							
						case 2:
							if (VaziaLC(LC)) {
								printf("\nErro: Lista Circular Vazia!");
							} else {
								x = RetirarLC(LC);
								printf("\nElemento retirado do inicio: %c", x);
							}
							getch();
							break;
							
						case 3:
							if (VaziaLC(LC)) {
								printf("\nLista Circular Vazia!");
							} else {
								printf("\nPrimeiro elemento da lista: %c", ElemILC(LC));
							}
							getch();
							break;
							
						case 4:
							ExibirLC(LC);
							getch();
							break;
					}
				} while(opSub != 0);
				break;

			case 4: // ==================== FILA COM PRIORIDADE SIMPLES ====================
			    do{
			        clrscr();
			        printf("\n===== FILA COM PRIORIDADES SIMPLES =====");
			        printf("\n1 - Inserir");
			        printf("\n2 - Retirar");
			        printf("\n3 - Acessar Primeiro Elemento");
			        printf("\n4 - Acessar Ultimo Elemento");
			        printf("\n5 - Exibir Fila");
			        printf("\n0 - Voltar");
			
			        printf("\nOpcao: ");
			        scanf("%d", &opSub);
			
			        switch(opSub){
			
			            case 1:
			                printf("\nElemento: ");
			                scanf(" %c", &x);
			
			                printf("\nPrioridade: ");
			                scanf("%d", &prioridade);
			
			                InsereFP(FP, x, prioridade);
			
			                printf("\nElemento inserido!");
			                getch();
			                break;
			
			            case 2:
			                if(VaziaFP(FP))
			                    printf("\nFila com Prioridade Vazia!");
			                else{
			                    x = RetirarFP(FP);
			                    printf("\nRetirado: %c", x);
			                }
			                getch();
			                break;
			
			            case 3:
			                if(VaziaFP(FP))
			                    printf("\nFila com Prioridade Vazia!");
			                else
			                    printf("\nPrimeiro Elemento: %c", ElemIFP(FP));
			
			                getch();
			                break;
			
			            case 4:
			                if(VaziaFP(FP))
			                    printf("\nFila com Prioridade Vazia!");
			                else
			                    printf("\nUltimo Elemento: %c", ElemFFP(FP));
			
			                getch();
			                break;
			
			            case 5:
			                ExibirFP(FP);
			                getch();
			                break;
			        }
			
			    }while(opSub != 0);
			    break;

			//====================================
			// PAGINA 2
			//====================================
			case 5: // Fila com Prioridades Duplamente Encadeada (Numérica)
				printf("\nFila com Prioridades Duplamente Encadeada ainda nao implementada.");
				getch();
				/*
				printf("\nPrioridade (Inteiro): ");
				scanf("%d", &prioridade);
				InserirFilaPrioridadeDupla(FPD, x, prioridade);
				RetirarFilaPrioridadeDupla(FPD);
				ExibirFilaPrioridadeDupla(FPD);
				*/
				break;

			case 6: // Lista Circular com Prioridades Duplamente Encadeada
				printf("\nLista Circular com Prioridades Duplamente Encadeada ainda nao implementada.");
				getch();
				/*
				printf("\nPrioridade (Inteiro): ");
				scanf("%d", &prioridade);
				InserirCircularPrioridadeDupla(LCPD, x, prioridade);
				RetirarCircularPrioridadeDupla(LCPD, x);
				ExibirCircularPrioridadeDupla(LCPD);
				*/
				break;

			//====================================
			// PAGINA 3
			//====================================
			case 7: // Fila Linear com Descritor
				printf("\nFila com Descritor ainda nao implementada.");
				getch();
				/*
				InserirFilaDescritor(FD, x);
				RetirarFilaDescritor(FD);
				ExibirFilaDescritor(FD);
				*/
				break;

			case 8: // Lista Duplamente Encadeada Ordenada com Descritor
				printf("\nLista Duplamente Encadeada Ordenada com Descritor ainda nao implementada.");
				getch();
				/*
				InserirOrdenadoDescritor(LDOD, x);
				RetirarOrdenadoDescritor(LDOD, x);
				ExibirOrdenadoDescritor(LDOD);
				*/
				break;

			case 9: // Fila Circular com Prioridades e Descritor
				printf("\nFila Circular com Prioridades e Descritor ainda nao implementada.");
				getch();
				/*
				printf("\nPrioridade (Inteiro): ");
				scanf("%d", &prioridade);
				InserirCircularPrioridadeDescritor(FCPD, x, prioridade);
				RetirarCircularPrioridadeDescritor(FCPD);
				ExibirCircularPrioridadeDescritor(FCPD);
				*/
				break;

			// ==================== DEQUE ====================
			case 10: 
				do{
					clrscr();
					printf("\n===== DEQUE =====");
					printf("\n1 - Inserir Inicio");
					printf("\n2 - Inserir Final");
					printf("\n3 - Retirar Inicio");
					printf("\n4 - Retirar Final");
					printf("\n5 - Acessa Inicio");
					printf("\n6 - Acessa Final");
					printf("\n7 - Exibir");
					printf("\n0 - Voltar");

					printf("\nOpcao: ");
					scanf("%d", &opSub);
					printf("\n");
					switch(opSub){
						case 1:
							printf("\nElemento: ");
							scanf(" %c", &x);
							InserirInicio(D, x);
							break;

						case 2:
							printf("\nElemento: ");
							scanf(" %c", &x);
							InserirFinal(D, x);
							break;

						case 3:
							x = RetiraI(D);
							printf("\nRetirado: %c", x);
							getch();
							break;

						case 4:
							x = RetiraF(D);
							printf("\nRetirado: %c", x);
							getch();
							break;

						case 5:
							printf("\nInicio: %c", AcessaI(D));
							getch();
							break;

						case 6:
							printf("\nFinal: %c", AcessaF(D));
							getch();
							break;

						case 7:
							Exibir(D);
							getch();
							break;
					}
				}while(opSub != 0);
				break;
		}

	}while(opPrincipal != 0);

	return 0;
}

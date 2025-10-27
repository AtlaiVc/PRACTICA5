
#include<stdio.h>
#define MAX 5

	//Paso 1 Crear una pila 
	
typedef struct {
	int dato [MAX];
	int peek;
}Pila;

	//Paaso 1.2 Inicializar pila como vacia
void inicializar(Pila *p) {  //Funcion que no devuelve nada, pero miembro tope=-1;
	p->peek=-1;
	printf("\nPila inicializada vacia\n");
}

void push (Pila *p,int x){
	if(p->peek<MAX){
		p->dato[++(p->peek)]=x; 	//Nos apoyamos de peek que es el indice donde nos encontramos 
	}								//Usamos preincremento y usamos el valor peek +1
	else{
	
		printf("\nLa pila alcanzo su limite de capacidad\n");
	}
}

void pop (Pila *p){
	
	if(p->peek>=0){
	printf("%d",p->dato[(p->peek)--]) ;
	} 
}
	
	
void estado (Pila *p){
	printf("\nTOPE->  |%d|\n",p->dato[p->peek]);
	int i;
	for (i=(p->peek)-1;i>=0;i--){
		printf("        |%d|\n",p->dato[i]);
	}
	
}

int main (void){
	int num,num2,a,valor;
	Pila p;
	inicializar(&p);
	
	printf("\n¿Cuantos elementos desea insertar?\n");
	scanf("%d",&num);
	
	for(a=0;a<num;a++){
		printf("Valor a insertar:");
		scanf("%d",&valor);
		printf("Elemento incertado\n");
		push(&p,valor);
		printf("\nEstado actual pila\n");
		estado(&p);
	}
	
	
	printf("\n¿Cuantos elementos desea desapilar?\n");
	scanf("%d",&num2);
	
	while(num2<=p.peek){
		
		for(a=0;a<num2;a++){
			printf("Valor desapilado:");
		    pop(&p);
			printf("\nEstado actual pila\n");
			estado(&p);
		}
	
	}	
	
	printf("\nNo es valido el numero de elementos a desapilar");
	
	
	
	
	return 0;
}











	

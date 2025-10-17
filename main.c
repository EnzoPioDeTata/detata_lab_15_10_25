#include <stdio.h>
#include "calcolatrice.h"

int main(){
	int a, b, risultato;
	char scelta;

	printf("s) Somma\n");
	printf("d) Differenza\n");
	printf("m) Moltiplicazione\n");
	printf("Seleziona una operazione:\n");
	scanf(" %c", &scelta);

	switch(scelta){
		case('s'):
			printf("Inserisci il primo valore:\n");
        		scanf("%d", &a);
        		printf("Inserisci il secondo valore:\n");
			scanf("%d", &b);
			risultato = somma(a, b);
			printf("%d + %d = %d\n", a, b, risultato);
			break;
		case('d'):
			printf("Inserisci il primo valore:\n");
                        scanf("%d", &a);
                        printf("Inserisci il secondo valore:\n");
                        scanf("%d", &b);
			risultato = differenza(a, b);
			printf("%d - %d = %d\n", a, b, risultato);
			break;
		case('m'):
			printf("Inserisci il primo valore:\n");
                        scanf("%d", &a);
                        printf("Inserisci il secondo valore:\n");
                        scanf("%d", &b);
			risultato = moltiplicazione(a, b);
			printf("%d * %d = %d\n", a, b, risultato);
			break;
		default:
			printf("Operazione non riconosciuta\n");
	}
	return 0;
}

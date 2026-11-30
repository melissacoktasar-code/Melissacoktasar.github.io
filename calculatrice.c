
#include <stdio.h>
#include <math.h>
#pragma warning ( disable: 4996 )

int main(){

	float A, B;
	int operation;
	char reponse;

	do {

		printf("******BIENVENUE DANS LA CALCULATRICE******\n");
		printf("1. Addition\n");
		printf("2. Soustraction\n");
		printf("3. Division\n");
		printf("4. Multiplication\n");
		printf("5. Puissance\n");
		printf("6. Trouver le reste de la division\n");
		printf("******************************************\n");
		printf("\n");
		printf("Veuillez taper le numero d'une operation pour faire votre calcule!\n");
		scanf("%d", &operation);

		printf("\n");
		printf("Saissisez premier nombre:\n");
		scanf("%f", &A);
		printf("Saisisisez deuxieme nombre:\n");
		scanf("%f", &B);

		switch (operation) {
			

		case 1: printf("A + B = %.2f\n", A + B);
			break;

		case 2: printf("A - B = %.2f\n", A - B);
			break;

		case 3: printf("A / B = %.2f\n", A / B);
			break;

		case 4: printf("A x B = %.2f\n", A * B);
			break;

		case 5: printf("A puissance B = %.2f\n", pow(A, B));
			break;

		case 6: printf("A % B = %d\n", (int)A % (int)B);
			break;

		default:
			printf("Saissisez un nombre entre 1 et 6 s'il vous plait!\n");
			break;

		} 
		printf("Voulez-vous faire une autre calcul?(O/N)");
		scanf(" %c", &reponse);
		
		
	} while (reponse != 'N');

	return 0;
}
	





	

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int numero_secreto;
	int palpite;
	int tentativas = 0;

	srand(time(NULL));
	numero_secreto = rand() % 10 + 1;

	printf("Bem-vindo ao jogo de adivinhacao\n");
	printf("adivinhe um numero de 1 a 10:\n\n");

	while (1) {
		printf("Digite seu palpite:");
		scanf("%d", &palpite);

		tentativas++;

		if (palpite == numero_secreto) {
			printf("\nParabens voce acertou em %d tentativas\n", tentativas);
			break;
			
		}
		 else if (palpite < numero_secreto) {
			printf("muito baixo\n\n");
		}
		 else {
			printf("muito alto\n\n");
		}
	}
	
			printf("\nFim do jogo\n");
			return 0;
	
}

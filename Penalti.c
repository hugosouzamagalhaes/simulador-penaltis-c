#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	srand(time(NULL));
	char jogarNovamente;
	
 do{
	int i=1;
	int gols = 0;
	int defesas = 0;
	int chute = 0;
	int pulo = 0;
		
	printf("===== BEM VINDO AO JOGO DOS PENALTIS ===== \n");
	printf("Voce e o batedor! Escolha o canto para chutar.\n");
	printf("O goleiro (computador) vai tentar defender.\n\n");
	
	for(i=1; i<=5; i++)
	{
		pulo = (rand() % 3) + 1;

		printf("Escolhas possiveis:\n");
	    printf("1 - Chutar no canto Esquerdo\n");
	    printf("2 - Chutar no Meio\n");
    	printf("3 - Chutar no canto Direito\n\n");
		scanf(" %d", &chute);
		if(chute==pulo)
		{
			printf("DEFENDEEEEU! O goleiro pulou no canto certo! \n");
			defesas++;
		}
		else
		{
			printf("GOOOOOOL! Bola pra um lado, goleiro pro outro! \n");
			gols++;
		}
		
		printf (" --- PLACAR --- \n GOLS: %d \n DEFESAS: %d \n\n\n\n\n", gols, defesas);
		if(defesas==3)
		{
			printf("Fim de jogo, voce PERDEU! \n");
			break;
		}
		else if (gols==3)
		{
			printf("Fim de jogo. \n  PARABENS voce GANHOU!!!! \n");
			break;
		}
	}
	printf(" --- FINAL DO JOGO! --- \n\n\n");
/*	if(gols>defesas)
	{
		printf("PARABENS, VOCE GANHOU! \n");
	}
	else if(defesas>gols)
	{
		printf("Voce perdeu. \n");
	}
	else
	{
		printf("O jogo terminou EMPATADO. \n");
	} */
	
	printf("\n=====================================\n");
	printf("Deseja jogar novamente? (S/N): ");
	scanf(" %c", &jogarNovamente);
  }
   while (jogarNovamente == 'S');
}

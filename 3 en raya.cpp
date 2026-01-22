#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void Loop (char c [3][3]);
void IntroPrimera (char c [3][3]);
void Tablero (char c [3][3]);
void IntroYo (char c[3][3]);
void IntroJugador2 (char c[3][3]);
void IntroIA (char c[3][3]);
int Ganador (char c[3][3]);

int main()
{
	srand(time(NULL)); // Crea semilla (pa' los n�meros random)
	char c [3][3];
	
	Loop (c); // Llama a todas las funciones fundamentales y hace un refresco de pantalla.
	
	return 0;
}

void Loop (char c [3][3])
{
	int nuevaPartida = 0;
		
	do
	{
		int i, j, respuesta;
		i = 0;
		
		IntroPrimera (c);
		
		printf(" _____                                      \n");
	    printf("|____ |                                     \n");
	    printf("    / /   ___ _ __    _ __ __ _ _   _  __ _ \n");
	    printf("    \\ \\  / _ \\ '_ \\  | '__/ _` | | | |/ _` |\n");
	    printf(".___/ / |  __/ | | | | | | (_| | |_| | (_| |\n");
	    printf("\\____/   \\___|_| |_| |_|  \\__,_|\\__, |\\__,_|\n");
	    printf("                                 __/ |      \n");
	    printf("                                |___/       \n");
		
		printf("\n            [1: Un solo jugador]\n");
		printf("\n             [2: 2 jugadores]\n");
		
		scanf("%d", &respuesta);
		
		do
		{
			system("cls"); // Borra todo lo que hay en pantalla
			Tablero (c);
			
			if (i % 2 == 0)
			{
				IntroYo (c);
			}
			
			else if (respuesta == 2)
			{
				IntroJugador2 (c);
			}
			else
			{
				IntroIA (c);
			}
			
			j = Ganador (c);
			i++;
			
		}while(i <= 8 && j == 2);
		
		system("cls");
		Tablero (c);
		
		if (j == 0)
		{
			printf("Felicidades! Las Xs ganan!\n\n");
		}
		else if (j == 1)
		{
			printf("Felicidades! Los Os ganan!\n\n");
		}
		else
		{
			printf("Empate!\n\n");
		}
		
		printf("Quieres jugar de nuevo?\n\n[1: Si] [2: No]\n");
		scanf("%d", &nuevaPartida);
		system("cls");
		
	}while (nuevaPartida != 2);
	
	system("cls");
	
	printf(" _____                _                                  ___                        _ \n");
	printf("|  __ \\              (_)                                |_  |                      | |\n");
	printf("| |  \\/_ __ __ _  ___ _  __ _ ___   _ __   ___  _ __      | |_   _  __ _  __ _ _ __| |\n");
	printf("| | __| '__/ _` |/ __| |/ _` / __| | '_ \\ / _ \\| '__|     | | | | |/ _` |/ _` | '__| |\n");
	printf("| |_\\ \\ | | (_| | (__| | (_| \\__ \\ | |_) | (_) | |    /\\__/ / |_| | (_| | (_| | |  |_|\n");
	printf(" \\____/_|  \\__,_|\\___|_|\\__,_|___/ | .__/ \\___/|_|    \\____/ \\__,_|\\__, |\\__,_|_|  (_)\n");
	printf("                                   | |                              __/ |             \n");
	printf("                                   |_|                             |___/              \n");
	
}

void IntroPrimera (char c [3][3])
{
	int i, j;
	char aux;
	
	aux = '1';
	
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			c [i][j] = aux++;
		}
	}
}

void IntroYo (char c[3][3])
{
	int i, j, k;
	char aux;
	
	do
	{
		do
		{
			printf("Coloca una ficha (del 1 al 9).\n");
			fflush (stdin);
			scanf("%c", &aux);
		}
		while(aux < '1' || aux > '9');
		
		k = 0;
		
		switch (aux)
		{
			case '1':
				i = 0;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
					
			case '2':
				i = 0;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
			
			case '3':
				i = 0;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '4':
				i = 1;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '5':
				i = 1;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '6':
				i = 1;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '7':
				i = 2;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '8':
				i = 2;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '9':
				i = 2;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
		}
	}
	while(k == 1);
	
	c[i][j] = 'X';
}

void IntroJugador2 (char c[3][3])
{
	int i, j, k;
	char aux;
	
	do
	{
		do
		{
			printf("Coloca una ficha (del 1 al 9).\n");
			fflush (stdin);
			scanf("%c", &aux);
		}
		while(aux < '1' || aux > '9');
		
		k = 0;
		
		switch (aux)
		{
			case '1':
				i = 0;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
					
			case '2':
				i = 0;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
			
			case '3':
				i = 0;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '4':
				i = 1;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '5':
				i = 1;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '6':
				i = 1;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '7':
				i = 2;
				j = 0;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '8':
				i = 2;
				j = 1;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
				
			case '9':
				i = 2;
				j = 2;
				if (c[i][j] == 'X' || c[i][j] == 'O')
				{
					k = 1;
					printf("Ya esa esta cogida (7u7). Trata otra vez, pero bien, montuno.\n\n");
				}
				break;
		}
	}
	while(k == 1);
	
	c[i][j] = 'O';
}

void IntroIA (char c[3][3])
{
	int i, j, k;
	
	do
	{
		i = rand() % 3; // Funci�n para, en este caso, crear un n�mero aleatorio entre 0 y 2
		j = rand() % 3;
		k = 0;
		
		if (c[i][j] == 'X' || c[i][j] == 'O')
		{
			k = 1;
		}	
	}
	while (k == 1);
	
	c[i][j] = 'O';
}

void Tablero (char c [3][3])
{
	int i, j;
	
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			if (j < 2)
			{
				printf(" %c |", c[i][j]);
			}
			
			else
			{
				printf(" %c ", c[i][j]);
			}
		}
		
		if (i < 2)
		{
			printf("\n-----------\n");
		}
	}
	printf("\n\n");
}

int Ganador (char c[3][3])
{
	// Regi�n del #1
	if (c[0][0] == 'X' || c[0][0] == 'O')
	{
		if (c[0][0] == c[0][1] && c[0][0] == c[0][2]) // Tres en raya en la primera fila
		{
			if (c[0][0] == 'X')
			{
				return 0; // Gan�
			}
			else
			{
				return 1; // Perd�
			}
		}
		if (c[0][0] == c[1][0] && c[0][0] == c[2][0]) // Tres en raya en la primera columna
		{
			if (c[0][0] == 'X')
			{
				return 0; // Gan�
			}
			else
			{
				return 1; // Perd�
			}
		}
	}
	
	// Regi�n del #5
	if (c[1][1] == 'X' || c[1][1] == 'O')
	{
		if (c[1][1] == c[0][0] && c[1][1] == c[2][2]) // Tres en raya de esquina superior izquierda a esquina inferior derecha
		{
			if (c[1][1] == 'X')
			{
				return 0; // Gan�
			}
			else
			{
				return 1; // Perd�
			}
		}
		if (c[1][1] == c[1][0] && c[1][1] == c[1][2]) // Tres en raya en segunda fila
		{
			if (c[1][1] == 'X')
			{
				return 0; // Gan�
			}
			else
			{
				return 1; // Perd�
			}
		}
		if (c[1][1] == c[2][0] && c[1][1] == c[0][2]) // Tres en raya de esquina inferior izquierda a esquina superior derecha
		{
			if (c[1][1] == 'X')
			{
				return 0; // Gan�
			}
			else
			{
				return 1; // Perd�
			}
		}
		if (c[1][1] == c[0][1] && c[1][1] == c[2][1]) // Tres en raya en columna central
		{
			if (c[1][1] == 'X')
			{
				return 0; // Ganó
			}
			else
			{
				return 1; // Perdió
			}
		}
	}
	
	// Regi�n del #9
	if (c[2][2] == 'X' || c[2][2] == 'O')
	{
		if (c[2][2] == c[2][0] && c[2][2] == c[2][1]) // Tres en raya en tercera fila
		{
			if (c[2][2] == 'X')
			{
				return 0; // Ganó
			}
			else
			{
				return 1; // Perdió
			}
		}
		if (c[2][2] == c[0][2] && c[2][2] == c[1][2]) // Tres en raya en tercera columna
		{
			if (c[2][2] == 'X')
			{
				return 0; // Ganó
			}
			else
			{
				return 1; // Perdió
			}
		}
	}
	return 2; // Ahogado
}

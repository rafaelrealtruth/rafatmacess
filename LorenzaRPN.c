#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

#define PI 3.14159265358979323846L
#define tmpilha 8

int graus=0; //0 para radianos
int avs=0;
char aviso[]="Inválido";
long double pilha[tmpilha];
long double copy=0;
char entr[60];
char deco[]="";

//1 para mover pra cima (add num), 2 para mover pra baixo (del num), 3 para operações com 2 números (desce num a partir do segundo)
void mvpilha(int mv)
{
	if (mv==1)
	{
		for (int ir=0;ir<(tmpilha-1);ir++)
			{
				pilha[tmpilha-1-ir]=pilha[tmpilha-2-ir];
			}
	}
	if (mv==2)
	{
		for (int ir=0;ir<(tmpilha-1);ir++)
			{
				pilha[ir]=pilha[ir+1];
			}
		pilha[tmpilha-1]=0;
	}
	if (mv==3)
	{
		for (int ir=1;ir<(tmpilha-1);ir++)
			{
				pilha[ir]=pilha[ir+1];
			}
		pilha[tmpilha-1]=0;
	}
	avs=0;
}

void pilhaprint(char deco[])
{
	for (int ir=(tmpilha-1);ir>=0;ir--)
		{
			printf("\033[0m%s\033[0m\n\033[1;36m[%d]:%.20Lf\033[0m\n", deco, ir+1, pilha[ir]);
		}
	printf("\033[0m%s\033[0m\n", deco);
	printf("%s\n\033[1;36m>>>>\033[0m", aviso);
	fflush(stdout);
	avs=0;
}

void menu(int ativ)
{
	char radc, grausc;
	while (ativ==1)
		{
			if (graus==1)
			{
				radc=' ';
				grausc='*';
			}
			else
			{
				radc='*';
				grausc=' ';
			}
			system("clear");
			system("clear");
			printf("**[MENU]**\n-h para ajuda\nrad %c graus %c\n%s\n", radc, grausc, aviso);
			scanf("%s", entr);
			avs=0;
			if (strcmp(entr, "sair")==0)
			{
				ativ=0;
			}
			else if (strcmp(entr, "rad")==0)
			{
				graus=0;
			}
			else if (strcmp(entr, "graus")==0)
			{
				graus=1;
			}
			else avs=1;
		}
}

void calcgeral(void)
{
	long double cvang=graus*(PI/180);
	long double isnum;
	long double swap;
	//entrada de número
	entr[strcspn(entr,"\n")]='\0';
	if (isdigit(entr[0]) || (entr[0]=='-' && isdigit(entr[1])))
	{
		mvpilha(1);
		pilha[0]=atof(entr);
	}
	else if (entr[0]=='\0')
	{
		mvpilha(1);
	}
	//manipulação da pilha e opções
	else if (strcmp(entr, "del")==0)
	{
		mvpilha(2);
	}
	else if (strcmp(entr, "copia")==0)
	{
		copy=pilha[0];
		mvpilha(2);
	}
	else if (strcmp(entr, "cola")==0)
	{
		mvpilha(1);
		pilha[0]=copy;
	}
	else if (strcmp(entr, "troca")==0)
	{
		swap=pilha[0];
		pilha[0]=pilha[1];
		pilha[1]=swap;
	}
	else if (strcmp(entr, "limp")==0)
	{
		for (int ir=0;ir<tmpilha;ir++)
			{
				pilha[ir]=0;
			}
	}
	else if (strcmp(entr, "rad")==0)
	{
		graus=0;
	}
	else if (strcmp(entr, "graus")==0)
	{
		graus=1;
	}
	else if (strcmp(entr, "+")==0)
	{
		pilha[0]=pilha[1]+pilha[0];
		mvpilha(3);
	}
	else if (strcmp(entr, "-")==0)
	{
		pilha[0]=pilha[1]-pilha[0];
		mvpilha(3);
	}
	else if (strcmp(entr, "*")==0)
	{
		pilha[0]=pilha[1]*pilha[0];
		mvpilha(3);
	}
	else if (strcmp(entr, "/")==0)
	{
		pilha[0]=pilha[1]/pilha[0];
		mvpilha(3);
	}
	else if (strcmp(entr, "mod")==0)
	{
		pilha[0]=fmodl(pilha[1],pilha[0]);
		mvpilha(3);
	}
	else if (strcmp(entr, "menu")==0)
	{
		menu(1);
	}
	else avs=1;
}

int main()
{
	while (1)
		{
			if (avs==1)
			{
				strcpy(aviso,"Inválido");
			}
			else strcpy(aviso,"");
			system("clear");
			system("clear");
			pilhaprint(deco);
			scanf("%s", entr);
			calcgeral();
		}
}
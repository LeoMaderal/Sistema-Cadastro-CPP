//Leonardo de Almeida Maderal
//Matheus Bessegato Tales
//Pietro Padeti

#include <stdio.h>
#include <string.h>
#include <conio2.h>
#include <stdlib.h>
#include <ctype.h>
#include <windows.h>

#define TF 100

struct TipoAluno
{
	char RA[13], Nome[28], Conceito;
	float Nota1, Nota2, Nota3, Nota4, Media;
};

void TelaPrincipal(void);
void TelaSub(void);

void Menu(char &op)
{
	int i;
	clrscr();
	TelaPrincipal();
	gotoxy(67,2);
	textcolor(14);
	printf("[ MENU PRINCIPAL ]");
	gotoxy(3,4);
	printf("SELECAO");
	gotoxy(3,6);
	printf(" > Opcao: [ ]");
	gotoxy(26,5);
	printf("Escolha Uma Das Opcoes Abaixo:");
	gotoxy(26,7);
	textcolor(11);
	printf("[A] ");
	textcolor(15);
	printf(" CADASTRAR ALUNOS");
	gotoxy(26,8);
	textcolor(11);
	printf("[B] ");
	textcolor(15);
	printf(" RELATORIOS");
	gotoxy(26,9);
	textcolor(11);
	printf("[C] ");
	textcolor(15);
	printf(" AUTOPREENCHER");
	gotoxy(26,10);
	textcolor(11);
	printf("[D] ");
	textcolor(15);
	printf(" EXCLUIR");
	gotoxy(26,11);
	textcolor(11);
	printf("[E] ");
	textcolor(15);
	printf(" CONSULTAR");
	gotoxy(26,12);
	textcolor(11);
	printf("[F] ");
	textcolor(15);
	printf(" ALTERAR");
	for(i=24;i<84;i++)
	{
		gotoxy(i,21);
		printf("%c", 196);
	}
	textcolor(7);
	gotoxy(25,22);
	printf("Dica: Use as Letras Para Navegar.");
	gotoxy(14,6);
	textcolor(10);
	op = getche();
}

void SubMenu(char &op)
{
	clrscr();
	TelaPrincipal();
	gotoxy(71,2);
	textcolor(14);
	printf("[ RELATORIOS ]");
	gotoxy(3,4);
	printf("SELECAO");
	gotoxy(3,6);
	printf(" > Opcao: [ ]");
	gotoxy(26,5);
	printf("Escolha Uma Das Opcoes Abaixo:");
	gotoxy(26,7);
	textcolor(11);
	printf("[A]");
	textcolor(15);
	printf(" RELATORIO POR NOME");
	gotoxy(26,8);
	textcolor(11);
	printf("[B]");
	textcolor(15);
	printf(" RELATORIO POR CONCEITO");
	gotoxy(14,6);
	textcolor(10);
	op = getche();
}

void SubMenuExc(char &op)
{
	clrscr();
	TelaPrincipal();
	gotoxy(73,2);
	textcolor(14);
	printf("[ EXCLUSAO ]");
	gotoxy(3,4);
	printf("SELECAO");
	gotoxy(3,6);
	printf(" > Opcao: [ ]");
	gotoxy(26,5);
	printf("Escolha Uma Das Opcoes Abaixo:");
	gotoxy(26,7);
	textcolor(11);
	printf("[A] ");
	textcolor(15);
	printf("Excluir Por RA");
	gotoxy(26,8);
	textcolor(11);
	printf("[B] ");
	textcolor(15);
	printf("Excluir Por Conceito");
	gotoxy(14,6);
	textcolor(10);
	op = getche();
}

void Moldura(int CI, int LI, int CF, int LF, int CorT, int CorF)
{
	int i;
	textcolor(CorT);
	textbackground(CorF);
	gotoxy(CI,LI);
	printf("%c",201);
	
	gotoxy(CF,LI);
	printf("%c",187);
	
	gotoxy(CI,LF);
	printf("%c",200);
	
	gotoxy(CF,LF);
	printf("%c",188);
	
	for(i=CI+1;i<CF;i++)
	{
		gotoxy(i,LI);
		printf("%c",205);
		gotoxy(i,LF);
		printf("%c",205);
	}
	
	for(i=LI+1;i<LF;i++)
	{
		gotoxy(CI,i);
		printf("%c",186);
		gotoxy(CF,i);
		printf("%c",186);
	}	
}

void TelaPrincipal(void)
{
	int i;
	Moldura(1,1,87,24,8,0);
	gotoxy(1,3);
	printf("%c", 204);
	gotoxy(87,3);
	printf("%c",185);
	for(i=2;i<87;i++)
	{
		gotoxy(i,3);
		printf("%c",205);
	}	
	gotoxy(20,3);
	printf("%c",203);
	for(i=4;i<24;i++)
	{
		gotoxy(20,i);
		printf("%c",186);
	}
	gotoxy(20,24);
	printf("%c",202);	
}

void TelaSub(void)
{
	int i;
	Moldura(1,1,87,24,8,0);
	gotoxy(1,3);
	printf("%c", 204);
	gotoxy(87,3);
	printf("%c",185);
	for(i=2;i<87;i++)
	{
		gotoxy(i,3);
		printf("%c",205);
	}	
	gotoxy(16,3);
	printf("%c",203);
	for(i=4;i<22;i++)
	{
		gotoxy(16,i);
		printf("%c",186);
	}
	for(i=2;i<87;i++)
	{
		gotoxy(i,5);
		printf("%c",205);
	}	
	gotoxy(46,3);
	printf("%c",203);
	for(i=4;i<22;i++)
	{
		gotoxy(46,i);
		printf("%c",186);
	}
	gotoxy(68,3);
	printf("%c",203);
	for(i=4;i<22;i++)
	{
		gotoxy(68,i);
		printf("%c",186);
	}
	gotoxy(76,3);
	printf("%c",203);
	for(i=4;i<22;i++)
	{
		gotoxy(76,i);
		printf("%c",186);
	}
	gotoxy(76,5);
	printf("%c",206);
	gotoxy(68,5);
	printf("%c",206);
	gotoxy(46,5);
	printf("%c",206);
	gotoxy(87,5);
	printf("%c",185);
	gotoxy(1,5);
	printf("%c",204);
	gotoxy(16,5);
	printf("%c",206);
	gotoxy(1,22);
	printf("%c",204);
	for(i=2;i<87;i++)
	{
		gotoxy(i,22);
		printf("%c",205);
	}
	gotoxy(76,22);
	printf("%c",202);
	gotoxy(68,22);
	printf("%c",202);
	gotoxy(46,22);
	printf("%c",202);
	gotoxy(16,22);
	printf("%c",202);
	gotoxy(87,22);
	printf("%c",185);
}

void TelaSubConc(void)
{
	int i;
	Moldura(1,1,87,24,8,0);
	gotoxy(1,3);
	printf("%c", 204);
	gotoxy(87,3);
	printf("%c",185);
	for(i=2;i<87;i++)
	{
		gotoxy(i,3);
		printf("%c",205);
	}	
	gotoxy(1,22);
	printf("%c",204);
	for(i=2;i<87;i++)
	{
		gotoxy(i,22);
		printf("%c",205);
	}
	gotoxy(87,22);
	printf("%c",185);
}

int BuscaRA(TipoAluno Aluno[TF], int TL, char AuxRA[10])
{
	int i=0;
	while(i<TL && strcmp(AuxRA,Aluno[i].RA) != 0)
		i++;
	if(i<TL)
		return i;
	else
		return -1;
}

float CAD_Nota(int &k)
{
	float Nota=-1;
	char aux[10];
	int i, flag, num, ponto;
	
	do
	{
		i=flag=num=ponto=0;
		gotoxy(30,k);
		textcolor(7);
		printf("Nota: ");
		fflush(stdin);
		textcolor(10);
		gets(aux);
		while(i<strlen(aux) && aux[i] != 32 && flag != 1)
		{
			if(aux[i] >= 48 && aux[i] <= 57)
			{
				num=1;
				i++;
			}
			else if(aux[i] == 46 && num == 1 && ponto == 0)
			{
				i++;
				ponto = 1;
			}
			else
				flag = 1;
		}
		if(i<strlen(aux))
		{
			gotoxy(35,k);
			printf("                                                 ");
			gotoxy(30,k+1);
			textcolor(12);
			printf("Digite Uma Nota de 0 a 10!");
		}
		else if(num == 1 && flag == 0)
		{
			Nota = atof(aux);
			if(Nota >= 0 && Nota <= 10)
			{
				k++;
				gotoxy(30,k);
				printf("                                                     ");
				return Nota;
			}
			else
			{
				gotoxy(35,k);
				printf("                                                 ");
				textcolor(12);
				gotoxy(30,k+1);
				printf("Digite Uma Nota de 0 a 10!");
			}
		}
		else
		{
			gotoxy(35,k);
			printf("                                                 ");
			gotoxy(30,k+1);
			textcolor(12);
			printf("Digite Uma Nota de 0 a 10!");
		}
	}while(Nota < 0 || Nota > 10);
}

float CalcMedia(TipoAluno Aluno[TF], int TL, int i)
{
	float Menor = 11, Media;
	
	if(Menor > Aluno[i].Nota1)
		Menor = Aluno[i].Nota1;
	if(Menor > Aluno[i].Nota2)
		Menor = Aluno[i].Nota2;
	if(Menor > Aluno[i].Nota3)
		Menor = Aluno[i].Nota3;
	if(Menor > Aluno[i].Nota4)
		Menor = Aluno[i].Nota4;
	Media = (Aluno[i].Nota1 + Aluno[i].Nota2 + Aluno[i].Nota3 + Aluno[i].Nota4 - Menor) /3;
	return Media;
}

char BuscaConceito(TipoAluno Aluno[TF], int TL, int i)
{
	char Aux;
	
	if(Aluno[i].Media >= 0 && Aluno[i].Media <= 2)
		Aux = 'E';
	else if(Aluno[i].Media > 2 && Aluno[i].Media <= 4)
		Aux = 'D';
	else if(Aluno[i].Media > 4 && Aluno[i].Media <= 6)
		Aux = 'C';
	else if(Aluno[i].Media > 6 && Aluno[i].Media <= 8)
		Aux = 'B';
	else if(Aluno[i].Media > 8 && Aluno[i].Media <= 10)
		Aux = 'A';
	
	return Aux;
}

int ValidaRA(char AuxRA[10])
{
	int i=0;
	if(strlen(AuxRA) != 9)
		return -1;
	while(AuxRA[i] != '\0' && AuxRA[i] >= 48 && AuxRA[i] <= 57)
		i++;
	if(i<strlen(AuxRA))
		return -1;
	return 1;
}

int ValidaNome(char AuxNome[28])
{
	int i=0, flag=0, letra=0;
	
	if(strlen(AuxNome) < 28)
		while(i<strlen(AuxNome) && flag == 0)
			if(AuxNome[i] >= 65 && AuxNome[i] <= 90 || AuxNome[i] >= 97 && AuxNome[i] <= 122)
			{
				i++;
				letra=1;
			}
			else if(AuxNome[i] == 32 && letra == 1)
				i++;
			else
				flag=1;
	else
		return 0;
	if(i<strlen(AuxNome))
		return 0;
	else
		return 1;	
}

void Cadastro(TipoAluno Aluno[TF], int &TL)
{
	char AuxRA[10], AuxNome[30];
	int k=5,l, valida=0;
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(73,2);
	textcolor(14);
	printf("[ CADASTRO ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	gotoxy(30,k);
	textcolor(7);
	printf("RA: ");
	fflush(stdin);
	textcolor(10);
	gets(AuxRA);
	while(TL<TF && strlen(AuxRA) > 0)
	{
		if(BuscaRA(Aluno, TL, AuxRA) > -1)
		{
			k++;
			gotoxy(30,k);
			textcolor(12);
			printf("Este RA ja Esta Cadastrado!");
			getch();
		}
		else
		{
			valida = 0;
			do
			{
				if(ValidaRA(AuxRA) > -1)
					valida = 1;
				else
				{
					gotoxy(30,k);
					printf("                                                      ");
					gotoxy(30,k);
					textcolor(7);
					printf("RA: ");
					gotoxy(30,k+1);
					textcolor(12);
					printf("Digite Um RA Valido!");
					fflush(stdin);
					gotoxy(34,k);
					textcolor(10);
					gets(AuxRA);
				}
			}while(valida == 0);
			k++;
			gotoxy(30,k);
			printf("                                                      ");
			strcpy(Aluno[TL].RA, AuxRA);
			valida = 0;
			do
			{
				gotoxy(30,k);
				textcolor(7);
				printf("Nome: ");
				fflush(stdin);
				gotoxy(36,k);
				textcolor(10);
				gets(AuxNome);
				if(ValidaNome(AuxNome) > 0)
					valida = 1;
				else
				{
					gotoxy(30,k);
					printf("                                                      ");
					gotoxy(30,k+1);
					textcolor(12);
					printf("O Nome Deve Conter Apenas Letras");
				}
			}while(strlen(AuxNome) == 0 || valida == 0);
			strcpy(Aluno[TL].Nome, AuxNome);
			k++;
			gotoxy(30,k);
			printf("                                                      ");
			Aluno[TL].Nota1 = CAD_Nota(k);
			Aluno[TL].Nota2 = CAD_Nota(k);
			Aluno[TL].Nota3 = CAD_Nota(k);
			Aluno[TL].Nota4 = CAD_Nota(k);
			l=TL;
			Aluno[TL].Media = CalcMedia(Aluno, TL, l);
			Aluno[TL].Conceito = BuscaConceito(Aluno, TL, l);
			TL++;		
			for(int i=23;i<87;i++)
			{
				for(int j=5;j<23;j++)
				{
					printf(" ");
					gotoxy(i,j);
				}
			}
			Moldura(38,12,70,14,2,0);
			gotoxy(40,13);
			printf("ALUNO CADASTRADO COM SUCESSO!");
			getch();
		}
		for(int i=23;i<87;i++)
		{
			for(int j=5;j<23;j++)
			{
				printf(" ");
				gotoxy(i,j);
			}
		}
		k=5;
		gotoxy(30,k);
		textcolor(7);
		printf("RA: ");
		fflush(stdin);
		textcolor(10);
		gets(AuxRA);
	}
	textcolor(7);
}

void Ordena(TipoAluno Aluno[TF], int TL)
{
	TipoAluno Aux;
	int i, j;
	for(i=0;i<TL-1;i++)
		for(j=i+1;j<TL;j++)
			if(stricmp(Aluno[i].Nome, Aluno[j].Nome) > 0)
			{
				Aux = Aluno[j];
				Aluno[j] = Aluno[i];
				Aluno[i] = Aux;
			}
}

void Exclusao(TipoAluno Aluno[TF], int &TL, int pos)
{
	int i;
	for(i=pos;i<TL-1;i++)
		Aluno[i] = Aluno[i+1];
	TL--;
}

void RelatorioAluno(TipoAluno Aluno[TF], int TL)
{
	int l, k=6, cor, m, n, mult=1;
	char FormataRA[13];
	clrscr();
	TelaSub();
	gotoxy(68,2);
	textcolor(14);
	printf("ORDEM: ALFABETICA");
	gotoxy(3,2);
	printf("[ RELATORIO ]");
	if(TL == 0)
	{
		gotoxy(18,6);
		textcolor(12);
		printf("Nenhum Aluno Cadastrado!");
		gotoxy(69,23);
		textcolor(10);
		printf("TOTAL: %.2d ALUNOS",TL);
	}
	else
	{
		gotoxy(69,23);
		textcolor(10);
		printf("TOTAL: %.2d ALUNOS",TL);
		Ordena(Aluno,TL);
		for(l=0;l<TL;l++)
		{
			gotoxy(3,4);
			textcolor(11);
			printf("RA");
			gotoxy(18,4);
			textcolor(11);
			printf("NOME DO ALUNO");
			gotoxy(48,4);
			textcolor(11);
			printf("NOTAS");
			gotoxy(70,4);
			textcolor(11);
			printf("MEDIA");
			gotoxy(78,4);
			textcolor(11);
			printf("CONCEITO");
			gotoxy(3,k);
			if(l %2 == 0)
				cor = 15;
			else
				cor = 7;
			textcolor(cor);
			m=0;
			for(n=0;n<strlen(Aluno[l].RA);n++)
			{
				if(n == 2 || n == 4)
				{
					FormataRA[m] = '.';
					m++;
				}
				else if(n == 8)
				{
					FormataRA[m] = '-';
					m++;
				} 
				FormataRA[m] = Aluno[l].RA[n];
				m++;
			}
			FormataRA[m] = '\0';
			printf("%s",FormataRA);
			gotoxy(18,k);
			printf("%s",Aluno[l].Nome);
			gotoxy(48,k);
			printf("%.1f|%.1f|%.1f|%.1f",Aluno[l].Nota1,Aluno[l].Nota2,Aluno[l].Nota3,Aluno[l].Nota4);
			gotoxy(71,k);
			printf("%.1f",Aluno[l].Media);
			if(Aluno[l].Conceito == 'A' || Aluno[l].Conceito == 'B')
			{
				textcolor(2);
				gotoxy(81,k);
				printf("%c",Aluno[l].Conceito);
			}
			else if(Aluno[l].Conceito == 'C')
			{
				textcolor(14);
				gotoxy(81,k);
				printf("%c",Aluno[l].Conceito);
			}
			else
			{
				textcolor(4);
				gotoxy(81,k);
				printf("%c",Aluno[l].Conceito);	
			}
			textcolor(7);
			gotoxy(74,k);
			k++;
			if(l<TL && k == 17*mult)
			{
				gotoxy(18,k+2);
				textcolor(11);
				printf("CLIQUE PARA CONTINUAR");
				textcolor(7);
				getch();
				clrscr();
				TelaSub();
				gotoxy(68,2);
				textcolor(14);
				printf("ORDEM: ALFABETICA");
				gotoxy(3,2);
				printf("[ RELATORIO ]");
				gotoxy(69,23);
				textcolor(10);
				printf("TOTAL: %.2d ALUNOS",TL);
				textcolor(7);
				k=6;
			}
		}
	}
}

int ExibeConceito(char Aux, TipoAluno Aluno[TF], int TL)
{
	int pos=0;
	while(pos<TL && Aux != Aluno[pos].Conceito)
		pos++;
	if(pos<TL)
		return pos;
	else
		return -1;
}

void RelatorioConceito(TipoAluno Aluno[TF], int TL)
{
	int l, k=4, cor, m, n, mult=1;
	char Aux, FormataRA[13];
	clrscr();
	TelaSubConc();
	gotoxy(70,2);
	textcolor(14);
	printf("ORDEM: CONCEITO");
	gotoxy(3,2);
	printf("[ RELATORIO ]");
	gotoxy(69,23);
	textcolor(10);
	printf("TOTAL: %.2d ALUNOS",TL);
	if(TL == 0)
	{
		gotoxy(34,12);
		textcolor(12);
		printf("Nenhum Aluno Cadastrado!");
		gotoxy(69,23);
		textcolor(10);
		printf("TOTAL: %.2d ALUNOS",TL);
	}
	else
	{
		gotoxy(6,k);
		textcolor(11);
		printf("RA");
		gotoxy(24,k);
		textcolor(11);
		printf("NOME");
		gotoxy(61,k);
		textcolor(11);
		printf("NOTAS");
		gotoxy(79,k);
		textcolor(11);
		printf("MEDIA");
		k++;
		for(Aux='A';Aux<70;Aux++)
		{
			
			if(ExibeConceito(Aux,Aluno,TL) > -1)
			{
				if(Aux == 'A' || Aux == 'B')
				{
					textcolor(2);
					gotoxy(4,k++);
					printf("[Conceito %c]",Aux);
				}
				else if(Aux == 'C')
				{
					textcolor(14);
					gotoxy(4,k++);
					printf("[Conceito %c]",Aux);
				}
				else
				{
					textcolor(4);
					gotoxy(4,k++);
					printf("[Conceito %c]",Aux);	
				}
				for(l=0;l<TL;l++)
				{
					if(Aluno[l].Conceito == Aux)
					{
						if(l %2 == 0)
							cor = 15;
						else
							cor = 7;
						textcolor(cor);
						gotoxy(5,k);
						m=0;
						for(n=0;n<strlen(Aluno[l].RA);n++)
						{
							if(n == 2 || n == 4)
							{
								FormataRA[m] = '.';
								m++;
							}
							else if(n == 8)
							{
								FormataRA[m] = '-';
								m++;
							} 
							FormataRA[m] = Aluno[l].RA[n];
							m++;
						}
						FormataRA[m] = '\0';
						printf("%s",FormataRA);
						gotoxy(23,k);
						printf("%s",Aluno[l].Nome);
						gotoxy(56,k);
						printf("%.1f|%.1f|%.1f|%.1f",Aluno[l].Nota1,Aluno[l].Nota2,Aluno[l].Nota3,Aluno[l].Nota4);
						gotoxy(78,k);
						printf("[ %.1f ]",Aluno[l].Media);
						k++;
						if(l<TL && k == 17*mult)
						{
							gotoxy(23,k+2);
							textcolor(11);
							printf("APERTE UMA TECLA PARA CONTINUAR O RELATORIO");
							textcolor(7);
							getch();
							for(int i=3;i<87;i++)
							{
								for(int j=4;j<22;j++)
								{
									printf(" ");
									gotoxy(i,j);
								}
							}
							k=4;
							mult++;
						}
					}
				}
				k++;	
			}
		}
	}
}

void Preencher(TipoAluno Aluno[TF], int &TL, int &l)
{
	int k;
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(68,2);
	textcolor(14);
	printf("[ AUTOPREENCHER ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	
	if(l == 0)
	{
		strcpy(Aluno[TL].RA,"262516136");
		strcpy(Aluno[TL].Nome,"Leonardo de Almeida Maderal");	
		Aluno[TL].Nota1 = 8;
		Aluno[TL].Nota2 = 9;
		Aluno[TL].Nota3 = 9;
		Aluno[TL].Nota4 = 8.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262516969");
		strcpy(Aluno[TL].Nome,"Pietro Padeti");	
		Aluno[TL].Nota1 = 4;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 4;
		Aluno[TL].Nota4 = 3.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262515385");
		strcpy(Aluno[TL].Nome,"Matheus Bessegato");	
		Aluno[TL].Nota1 = 6;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 7.4;
		Aluno[TL].Nota4 = 9;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262516132");
		strcpy(Aluno[TL].Nome,"Lucas Almeida");	
		Aluno[TL].Nota1 = 8;
		Aluno[TL].Nota2 = 9;
		Aluno[TL].Nota3 = 9;
		Aluno[TL].Nota4 = 8.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262516963");
		strcpy(Aluno[TL].Nome,"Jorge Castelo");	
		Aluno[TL].Nota1 = 4;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 4;
		Aluno[TL].Nota4 = 3.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262515384");
		strcpy(Aluno[TL].Nome,"Jair Souza");	
		Aluno[TL].Nota1 = 6;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 7.4;
		Aluno[TL].Nota4 = 9;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262516135");
		strcpy(Aluno[TL].Nome,"Ana Laura");	
		Aluno[TL].Nota1 = 8;
		Aluno[TL].Nota2 = 9;
		Aluno[TL].Nota3 = 9;
		Aluno[TL].Nota4 = 8.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262516966");
		strcpy(Aluno[TL].Nome,"Luan Santana");	
		Aluno[TL].Nota1 = 4;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 4;
		Aluno[TL].Nota4 = 3.5;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		strcpy(Aluno[TL].RA,"262515386");
		strcpy(Aluno[TL].Nome,"Clovis Junior");	
		Aluno[TL].Nota1 = 6;
		Aluno[TL].Nota2 = 5;
		Aluno[TL].Nota3 = 7.4;
		Aluno[TL].Nota4 = 9;
		k=TL;
		Aluno[TL].Media = CalcMedia(Aluno,TL,k);
		Aluno[TL].Conceito = BuscaConceito(Aluno, TL,k);
		TL++;
		l=1;
		gotoxy(42,13);
		textcolor(10);
		printf("Autopreencher Concluido!");
	}
	else
	{
		for(int i=23;i<87;i++)
		{
			for(int j=5;j<23;j++)
			{
				printf(" ");
				gotoxy(i,j);
			}
		}
		gotoxy(42,13);
		textcolor(12);
		printf("A Funcao Ja Foi Ativada!");
	}
}

void ExcRA(TipoAluno Aluno[TF], int &TL)
{
	char AuxRA[13], pos, Aux;
	int k=5;
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(72,2);
	textcolor(14);
	printf("ORDEM: POR RA");
	gotoxy(3,2);
	printf("[ EXCLUSAO ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	gotoxy(30,k++);
	textcolor(7);
	printf("RA: ");
	fflush(stdin);
	textcolor(10);
	gets(AuxRA);
	pos = BuscaRA(Aluno,TL,AuxRA);
	if(pos>-1)
	{
		gotoxy(30,k++);
		textcolor(7);
		printf("Deseja Excluir %s [S/N]",Aluno[pos].Nome);
		fflush(stdin);
		textcolor(10);
		gotoxy(30,k++);
		scanf("%c",&Aux);
		if(toupper(Aux) == 'S')
		{
			Exclusao(Aluno,TL,pos);
			for(int i=23;i<87;i++)
			{
				for(int j=5;j<23;j++)
				{
					printf(" ");
					gotoxy(i,j);
				}
			}
			Moldura(38,12,68,14,2,0);
			gotoxy(40,13);
			printf("EXCLUSAO FEITA COM SUCESSO!");
		}
	}
	else
	{
		gotoxy(30,k++);
		textcolor(12);
		printf("RA Nao Cadastrado!");
	}
}

void ExcConceito(TipoAluno Aluno[TF], int &TL)
{
	int pos, k=5;
	char Aux, opAux;
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(66,2);
	textcolor(14);
	printf("ORDEM: POR CONCEITO");
	gotoxy(3,2);
	printf("[ EXCLUSAO ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	gotoxy(30,k++);
	textcolor(7);
	printf("Conceito: ");
	fflush(stdin);
	textcolor(10);
	scanf("%c",&Aux);
	if(ExibeConceito(toupper(Aux),Aluno,TL) > -1)
	{
		gotoxy(30,k++);
		textcolor(7);
		printf("Deseja Excluir TODOS os Aluno do Conceito %c [S/N]", Aux);
		fflush(stdin);
		textcolor(10);
		gotoxy(30,k++);
		scanf("%c",&opAux);
		if(toupper(opAux) == 'S')
		{
			do
			{
				pos = ExibeConceito(toupper(Aux),Aluno,TL);
				if(TL == 0)
				{
					gotoxy(30,k++);
					textcolor(12);
					printf("Nao Possui Alunos Cadastrados!");
				}
				else if(pos > -1)
					Exclusao(Aluno,TL,pos);
			}while(TL > 0 && pos > -1);
			for(int i=23;i<87;i++)
			{
				for(int j=5;j<23;j++)
				{
					printf(" ");
					gotoxy(i,j);
				}
			}
			Moldura(38,12,68,14,2,0);
			gotoxy(40,13);
			printf("EXCLUSAO FEITA COM SUCESSO!");
		}
	}
	else
	{
		gotoxy(30,k++);
		textcolor(12);
		printf("Nenhum Aluno Possui Este Conceito!");
	}
}

void Consulta(TipoAluno Aluno[TF], int TL)
{
	int k=5, pos;
	char AuxConsulta[10];
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(73,2);
	textcolor(14);
	printf("[ CONSULTA ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	gotoxy(30,k++);
	textcolor(7);
	printf("RA: ");
	fflush(stdin);
	textcolor(10);
	gets(AuxConsulta);
	pos = BuscaRA(Aluno,TL,AuxConsulta);
	if(pos > -1)
	{
		textcolor(15);
		gotoxy(30,k++);
		printf("Nome: %s", Aluno[pos].Nome);
		gotoxy(30,k++);
		printf("Notas: %.1f|%.1f|%.1f|%.1f", Aluno[pos].Nota1, Aluno[pos].Nota2, Aluno[pos].Nota3, Aluno[pos].Nota4);
		gotoxy(30,k++);
		printf("Media: %.2f", Aluno[pos].Media);
		if(Aluno[pos].Conceito == 'A' || Aluno[pos].Conceito == 'B')
			{
				textcolor(2);
				gotoxy(30,k++);
				printf("Conceito: %c",Aluno[pos].Conceito);
			}
			else if(Aluno[pos].Conceito == 'C')
			{
				textcolor(14);
				gotoxy(30,k++);
				printf("Conceito: %c",Aluno[pos].Conceito);
			}
			else
			{
				textcolor(4);
				gotoxy(30,k++);
				printf("Conceito: %c",Aluno[pos].Conceito);	
			}
			textcolor(7);
	}
	else
	{
		gotoxy(30,k++);
		textcolor(12);
		printf("Este RA Nao Esta Cadastrado!");
	}
}

void Alterar(TipoAluno Aluno[TF], int TL)
{
	int k=5, pos, valida;
	char AuxAlterar[28], AuxRA[10], op, opNota;
	for(int i=60;i<87;i++)
	{
		gotoxy(i,2);
		printf(" ");
	}
	gotoxy(74,2);
	textcolor(14);
	printf("[ ALTERAR ]");
	for(int i=23;i<87;i++)
	{
		for(int j=5;j<23;j++)
		{
			printf(" ");
			gotoxy(i,j);
		}
	}
	gotoxy(30,k++);
	textcolor(7);
	printf("RA: ");
	fflush(stdin);
	textcolor(10);
	gets(AuxRA);
	pos = BuscaRA(Aluno,TL,AuxRA);
	if(pos > -1)
	{
		gotoxy(3,7);
		textcolor(14);
		printf(" > Opcao: [ ]");
		gotoxy(30,k++);
		textcolor(11);
		printf("[A]");
		textcolor(15);
		printf(" NOME");
		gotoxy(30,k++);
		textcolor(11);
		printf("[B]");
		textcolor(15);
		printf(" NOTA");
		gotoxy(14,7);
		textcolor(10);
		op = getche();
		switch(toupper(op))
		{
			case 'A':	gotoxy(16,7);
						printf(" ");
						for(int i=23;i<87;i++)
						{
							for(int j=5;j<23;j++)
							{
								printf(" ");
								gotoxy(i,j);
							}
						}
						for(int i=60;i<87;i++)
						{
							gotoxy(i,2);
							printf(" ");
						}
						gotoxy(69,2);
						textcolor(14);
						printf("[ ALTERAR NOME ]");
						k=5;
						valida = 0;
						do
						{
							gotoxy(30,k);
							textcolor(7);
							printf("Nome: ");
							fflush(stdin);
							gotoxy(36,k);
							textcolor(10);
							gets(AuxAlterar);
							if(ValidaNome(AuxAlterar) > 0)
								valida = 1;
							else
							{
								gotoxy(30,k);
								printf("                                                      ");
								gotoxy(30,k+1);
								textcolor(12);
								printf("O Nome Deve Conter Apenas Letras");
							}
						}while(strlen(AuxAlterar) == 0 || valida == 0);
						strcpy(Aluno[pos].Nome,AuxAlterar);
						break;
						
			case 'B':	gotoxy(16,7);
						printf(" ");
						for(int i=23;i<87;i++)
						{
							for(int j=6;j<23;j++)
							{
								printf(" ");
								gotoxy(i,j);
							}
						}
						for(int i=60;i<87;i++)
						{
							gotoxy(i,2);
							printf(" ");
						}
						gotoxy(3,8);
						textcolor(14);
						printf(" > Opcao: [ ]");
						gotoxy(69,2);
						printf("[ ALTERAR NOTA ]");
						k=6;
						gotoxy(30,k++);
						textcolor(11);
						printf("[A] ");
						textcolor(15);
						printf("NOTA 1");
						gotoxy(30,k++);
						textcolor(11);
						printf("[B] ");
						textcolor(15);
						printf("NOTA 2");
						gotoxy(30,k++);
						textcolor(11);
						printf("[C] ");
						textcolor(15);
						printf("NOTA 3");
						gotoxy(30,k++);
						textcolor(11);
						printf("[D] ");
						textcolor(15);
						printf("NOTA 4");
						gotoxy(14,8);
						textcolor(10);
						opNota = getche();
						switch(toupper(opNota))
						{
							case 'A':	Aluno[pos].Nota1 = CAD_Nota(k);
										Aluno[pos].Media = CalcMedia(Aluno, TL, pos);
										Aluno[pos].Conceito = BuscaConceito(Aluno, TL, pos);
										break;
										
							case 'B':	Aluno[pos].Nota2 = CAD_Nota(k);
										Aluno[pos].Media = CalcMedia(Aluno, TL, pos);
										Aluno[pos].Conceito = BuscaConceito(Aluno, TL, pos);
										break;
										
							case 'C':	Aluno[pos].Nota3 = CAD_Nota(k);
										Aluno[pos].Media = CalcMedia(Aluno, TL, pos);
										Aluno[pos].Conceito = BuscaConceito(Aluno, TL, pos);
										break;
										
							case 'D':	Aluno[pos].Nota4 = CAD_Nota(k);
										Aluno[pos].Media = CalcMedia(Aluno, TL, pos);
										Aluno[pos].Conceito = BuscaConceito(Aluno, TL, pos);
										break;
						}
		}
		
		for(int i=23;i<87;i++)
		{
			for(int j=5;j<23;j++)
			{
				printf(" ");
				gotoxy(i,j);
			}
		}
		Moldura(38,12,69,14,2,0);
		gotoxy(40,13);
		printf("ALTERACAO FEITA COM SUCESSO!");
		getch();
	}
	else
	{
		gotoxy(30,k++);
		textcolor(12);
		printf("Este RA Nao Esta Cadastrado!");
	}
}

void Executar(void)
{
	TipoAluno Aluno[TF];
	int TL=0, flag=0;
	char op, opSub, opSubExc;
	
	do
	{
		Menu(op);
		switch(toupper(op))
		{
			case 'A':	Cadastro(Aluno,TL);
						break;
			
			case 'B':	SubMenu(opSub);
						switch(toupper(opSub))
						{
							case 'A':	RelatorioAluno(Aluno,TL);
										getch();
										break;
										
							case 'B':	RelatorioConceito(Aluno,TL);
										getch();
										break;
						}			
						break;	
			
			case 'C':	Preencher(Aluno,TL,flag);
						getch();
						break;
						
			case 'D':	SubMenuExc(opSubExc);
						switch(toupper(opSubExc))
						{
							case 'A':	ExcRA(Aluno,TL);
										getch();
										break;
										
							case 'B':	ExcConceito(Aluno,TL);
										getch();
										break;
						}
						break;
						
			case 'E':	Consulta(Aluno,TL);
						getch();
						break;
						
			case 'F':	Alterar(Aluno,TL);
						getch();
						break;
		}
		
	}while(op != 27);
}

int main()
{
	Executar();
	return 0;
}

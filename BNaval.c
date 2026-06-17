#include <stdio.h>
#include <stdlib.h>
//#include <conio2.h>
#include <time.h>

void campo();

int a,b,i,k, iNavio;
int iLinha, iColuna;
int iKill;
int iPosition;
char mat2[8][8];
char matpc[8][8];

void tabuleiro ()
{
    for(a=0; a<8;a++)
    {
        for(b=0; b<8;b++)
        {
            mat2[a][b] = '-';
            matpc[a][b] = '0';
        }
    }

    //Iniciar Campo do PC...
    printf("AGUARDE CARREGANDO NAVIOS...\n");
    iNavio = 1;
    while (iNavio < 9) {
        srand ( time(NULL) );
        iPosition = rand() % 1;
        iLinha = rand() % 9;
        iColuna = rand() % 9;
        if (iNavio < 6) {
            if (iLinha < 8 && iColuna < 8) {
                if (matpc[iLinha][iColuna] == '0') {
                    matpc[iLinha][iColuna] = '1';
                    iNavio++;
                    printf("\nSUBMARINO ADICIONADO ...");
                }
            }
        }
        else if (iNavio < 9 ) {
            if (iPosition == 0 && iColuna < 7 && iLinha < 8 && matpc[iLinha][iColuna] == '0' & matpc[iLinha][iColuna + 1] == '0') {
                matpc[iLinha][iColuna] = '2';
                matpc[iLinha][iColuna + 1] = '2';
                iNavio++;
                printf("\nDESTROYER ADICIONADO ...");
            }
            else if (iColuna < 8 && iLinha < 7 && matpc[iLinha][iColuna] == '0' & matpc[iLinha + 1][iColuna] == '0') {
                matpc[iLinha][iColuna] = '2';
                matpc[iLinha + 1][iColuna] = '2';
                iNavio++;
                printf("\nDESTROYER ADICIONADO ...");
            }
        }
    }
    iKill = 0;

    while(1) {
        campo();
        printf("\nATAQUE !!!");

        printf("\n\nDigite a Linha: "); scanf("%d",&iLinha);
        printf("Digite a Coluna: "); scanf("%d",&iColuna);
        if (iColuna == 0 && iLinha == 0) { break; }
        if ((iLinha > 0 && iLinha < 9) && (iColuna > 0 && iColuna < 9) && (mat2[iLinha - 1][iColuna - 1] != '+' && mat2[iLinha - 1][iColuna - 1] != '@')) {
            if (matpc[iLinha - 1][iColuna - 1] != '0') {
                mat2[iLinha - 1][iColuna - 1] = '@';
                iKill++;
                if (iKill >= 11) { break; }
                campo();
            }
            else { mat2[iLinha - 1][iColuna - 1] = '+'; }
        }
        else {
            campo();
            printf("\nPROSICAO INVALIDA OU JA JOGADA!!!");
        }
    }
    campo();
    printf("\n\n FIM DE JOGO");
}

void campo() {
    system("cls");

    printf("   BATALHA NAVAL\n\n");
    printf("  1 2 3 4 5 6 7 8\n");

    for (i = 0 ; i <= 7 ; i++) {
        printf("%d ",i+1);
        for (k = 0 ; k <= 7 ; k++) {
            printf("%c ",mat2[i][k]);
        }
        printf("\n");
    }
}

int main(void)
{
    system("MODE con cols=41 lines=22");
    //system("color 0a");

    tabuleiro ();
    getch();

    return 0;
}

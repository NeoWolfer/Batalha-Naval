#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <time.h>

void campo();
void jogo();
void nposicionar();
void posicionar();
void ganhou();
void perdeu();

int a,b, iNavio;
int iLinha, iColuna;
int iKill, iPCKill;
int iPosition;
char mat[8][8];
char mat2[8][8];
char matpc[8][8];
char option;

void tabuleiro ()
{
    for(a=0; a<8;a++)
    {
        for(b=0; b<8;b++)
        {
            mat[a][b] = '-';
            mat2[a][b] = '-';
            matpc[a][b] = '0';
        }
    }

    //Iniciar Campo do PC...
    printf("AGUARDE CARREGANDO CAMPO DO COMPUTADOR...\n");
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

    system("cls");
    printf("Adicionar Seus Barcos Aleatorio[s/n]? ");
    scanf("%c",&option);

    if (option == 's') { nposicionar(); }
    else { posicionar(); }
}

void nposicionar() {
    //Iniciar Campo do PC...
    printf("\nAGUARDE CARREGANDO SEU CAMPO...\n");
    iNavio = 1;
    while (iNavio < 9) {
        srand ( time(NULL) );
        iPosition = rand() % 1;
        iLinha = rand() % 9;
        iColuna = rand() % 9;
        if (iNavio < 6) {
            if (iLinha < 8 && iColuna < 8) {
                if (mat[iLinha][iColuna] == '-') {
                    mat[iLinha][iColuna] = '1';
                    iNavio++;
                    printf("\nSUBMARINO ADICIONADO ...");
                }
            }
        }
        else if (iNavio < 9 ) {
            if (iPosition == 0 && iColuna < 7 && iLinha < 8 && mat[iLinha][iColuna] == '-' & mat[iLinha][iColuna + 1] == '-') {
                mat[iLinha][iColuna] = '2';
                mat[iLinha][iColuna + 1] = '2';
                iNavio++;
                printf("\nDESTROYER ADICIONADO ...");
            }
            else if (iColuna < 8 && iLinha < 7 && mat[iLinha][iColuna] == '-' & mat[iLinha + 1][iColuna] == '-') {
                mat[iLinha][iColuna] = '2';
                mat[iLinha + 1][iColuna] = '2';
                iNavio++;
                printf("\nDESTROYER ADICIONADO ...");
            }
        }
    }
    jogo();
}

void posicionar() {
    iPosition = 0;
    iNavio = 1;
    iLinha = '\0';
    iColuna = '\0';

    while(iNavio < 9) {
        campo();

        printf("\n COLOQUE SEUS NAVIOS EM CAMPO !!!\n\n");
        if (iNavio < 6) { printf("%do Navio: SUBMARINO",iNavio); }
        else if (iNavio < 9) { printf("%do Navio: DESTROYER",iNavio); }
        printf("\n\nDigite a Linha: "); scanf("%d",&iLinha);
        printf("Digite a Coluna: "); scanf("%d",&iColuna);
        if (iNavio < 6) {
            if ((iLinha > 0 && iLinha < 9) && (iColuna > 0 && iColuna < 9) && mat[iLinha - 1][iColuna - 1] == '-') {
                mat[iLinha - 1][iColuna - 1] = '1';
                iNavio++;
            }
        }
        else if (iNavio < 9) {
            printf("\n0 = Horizontal | 1 = Vertical");
            printf("\nDigite a Posição [0/1]: "); scanf("%d",&iPosition);
            if (iPosition == 0) {
                if ((iLinha > 0 && iLinha < 9) && (iColuna > 0 && iColuna < 8) && mat[iLinha - 1][iColuna - 1] == '-' && mat[iLinha - 1][iColuna] == '-') {
                    mat[iLinha - 1][iColuna - 1] = '2';
                    mat[iLinha - 1][iColuna] = '2';
                    iNavio++;
                }
            }
            else if (iPosition == 1) {
                if ((iLinha > 0 && iLinha < 8) && (iColuna > 0 && iColuna < 9) && mat[iLinha - 1][iColuna - 1] == '-' && mat[iLinha][iColuna - 1] == '-') {
                    mat[iLinha - 1][iColuna - 1] = '2';
                    mat[iLinha][iColuna - 1] = '2';
                    iNavio++;
                }
            }
        }
    }
    jogo();
}

void jogo() {
    iKill = 0;
    iPCKill = 0;

    while(1) {
        campo();
        while (1) {
            printf("\nSUA VEZ !!!");

            printf("\n\nDigite a Linha: "); scanf("%d",&iLinha);
            printf("Digite a Coluna: "); scanf("%d",&iColuna);
            if ((iLinha > 0 && iLinha < 9) && (iColuna > 0 && iColuna < 9) && (mat2[iLinha - 1][iColuna - 1] != ' ' && mat2[iLinha - 1][iColuna - 1] != '*')) {
                if (matpc[iLinha - 1][iColuna - 1] != '0') {
                    mat2[iLinha - 1][iColuna - 1] = '*';
                    iKill++;
                    if (iKill >= 11) { break; }
                    campo();
                }
                else { mat2[iLinha - 1][iColuna - 1] = ' '; break;}
            }
            else {
                campo();
                printf("\nPROSICAO INVALIDA OU JA JOGADA!!!");
            }

        }
        campo();
        if (iKill < 11) {
            while (1) {
                iLinha = rand() % 9;
                iColuna = rand() % 9;

                if ((iLinha > 0 && iLinha < 9) && (iColuna > 0 && iColuna < 9) && (mat[iLinha - 1][iColuna - 1] != ' ' && mat[iLinha - 1][iColuna - 1] != '*')) {
                    if (mat[iLinha - 1][iColuna - 1] != '-') {
                        mat[iLinha - 1][iColuna - 1] = '*';
                        iPCKill++;
                        if (iPCKill >= 11) { break; }
                    }
                    else { mat[iLinha - 1][iColuna - 1] = ' '; break;}
                }
            }
        }
        else { break; }
    }
    if (iKill >= 11) { ganhou(); }
    else if (iPCKill >= 11) { perdeu(); }
}

void ganhou() {
    campo();
    printf("\n\n VOCE GANHOU !!!");
}

void perdeu() {
    campo();
    printf("\n\n VOCE PERDEU !!!");
    printf("\n\n COMPUTADOR GANHOU !!!");
}

void campo() {
    system("cls");

    printf("     SEU CAMPO              PC CAMPO   \n\n");
    printf("  1 2 3 4 5 6 7 8       1 2 3 4 5 6 7 8\n");

    for (int i = 0 ; i <= 7 ; i++) {
        printf("%d ",i+1);
        for (int j = 0 ; j <= 7 ; j++) {
            printf("%c ",mat[i][j]);
        }
        printf ("    %d ",i+1);
        for (int k = 0 ; k <= 7 ; k++) {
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

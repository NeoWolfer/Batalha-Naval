#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void IniciarGame();
void Campo();
void ColidCasa(int iVezJogador, int iLinha, int iColuna, bool iDado6);

int iQJogadores, iVezJogada;
int iJogador[4][3];
int iPosPeca[4][2];
char cCampo[5][5];
char cPecaJogador[4];

int JogarDado () {
    srand ( time(NULL) );
    int iDado = rand() % 6;
    iDado++;
    return iDado;
}

void IniciarGame() {

    iVezJogada = 0;
    // Iniciando a Variavel do Campo
    for (int i = 0; i < 5 ; i++) {
        for (int j = 0; j < 5; j++) {
            cCampo[i][j] = '*';
        }
    }

    // Iniciando Variavel do Jogador
    for (int i = 0; i < 4 ; i++) {
        for (int j = 0; j < 3; j++) {
            iJogador[i][j] = 0;
        }
    }

    // Simbolo das Peças de Cada Jogador
    cPecaJogador[0] = '@';
    cPecaJogador[1] = '#';
    cPecaJogador[2] = '$';
    cPecaJogador[3] = '%';

    // Verificando a Qquanditade de Jogadores
    do {
        system("cls");
        printf("Digite a Quantidade de Jogadores: ");
        scanf("%d",&iQJogadores);
    }while((iQJogadores < 1) || (iQJogadores > 4));

    // Atribuindo Peças aso Jogadores Que participarão
    for (int i = 0; i < iQJogadores ; i++) {
        for (int j = 0; j < 3; j++) {
            iJogador[i][j] = 1;
        }
    }

    int iValorDado;

    while(1) {
        Campo();
        printf("\n\n Vez do \"Jogador %d\"",iVezJogada + 1 ); // Mostra a Vez de Qual Jogador
        iVezJogada++; // Passa a Vez pro Proximo Jogador
        if (iVezJogada > iQJogadores) { iQJogadores = 0; } // Se a vez de todos jogadores ja acabou zerar a vez e iniciar denovo
        printf("\n\n Aperte \"Enter\" Para Jogar o Dado!\n\n");
        system("Pause");
        iValorDado = JogarDado();
        printf("\n Valor do Dado: %d\n\n",iValorDado);

        // Verificando se o Jogador ja tem alguma Peça em Campo 1 = Não tem, 0 = Ja tem
        if ((iJogador[iVezJogada][2] == 1) && (iValorDado == 6)) {
                if (iVezJogada == 0) { ColidCasa(iVezJogada, 0, 0, true); }
                else if (iVezJogada == 1) { ColidCasa(iVezJogada, 5, 0, true); }
                else if (iVezJogada == 2) { ColidCasa(iVezJogada, 5, 5, true); }
                else if (iVezJogada == 3) { ColidCasa(iVezJogada, 0, 5, true); }
        }
        else if (iJogador[iVezJogada][2] == 0) {
            printf("\nDigite 1 para Mover uma Peça ou");
            printf("\nDigite 2 Para Colocar +1 pela no Tabuleiro");
            // aqui continua o código da implementação depois que a pessoa coloca pelo menos 1 peça no tabuleiro
        }
        break; // esse break para o loop, como é teste se tirar ele o programa trava por não ter ainda
               // um sistema de fim de jogo, assim ele só deixa fazer 1 rodada por enquanto
    }
}

void ColidCasa(int iVezJogador, int iLinha, int iColuna, bool iDado6) {
    //verificando se existe alguma peça do jogador 1 na saida da casa, se existir o jogador 1 perde a peça
    if (cCampo[iLinha][iColuna] == cPecaJogador[0]) {
        if (iJogador[0][0] == 0) { iJogador[0][0] = 1; }
        else if (iJogador[0][1] == 0) { iJogador[0][1] = 1; }
        else if (iJogador[0][2] == 0) { iJogador[0][2] = 1; }
    }

    //verificando se existe alguma peça do jogador 2 na saida da casa, se existir o jogador 2 perde a peça
    if (cCampo[iLinha][iColuna] == cPecaJogador[1]) {
        if (iJogador[1][0] == 0) { iJogador[1][0] = 1; }
        else if (iJogador[1][1] == 0) { iJogador[1][1] = 1; }
        else if (iJogador[1][2] == 0) { iJogador[1][2] = 1; }
    }

    //verificando se existe alguma peça do jogador 3 na saida da casa, se existir o jogador 3 perde a peça
    else if (cCampo[iLinha][iColuna] == cPecaJogador[2]) {
        if (iJogador[2][0] == 0) { iJogador[2][0] = 1; }
        else if (iJogador[2][1] == 0) { iJogador[2][1] = 1; }
        else if (iJogador[2][2] == 0) { iJogador[2][2] = 1; }
    }

    //verificando se existe alguma peça do jogador 4 na saida da casa, se existir o jogador 4 perde a peça
    else if (cCampo[iLinha][iColuna] == cPecaJogador[3]) {
        if (iJogador[3][0] == 0) { iJogador[3][0] = 1; }
        else if (iJogador[3][1] == 0) { iJogador[3][1] = 1; }
        else if (iJogador[3][2] == 0) { iJogador[3][2] = 1; }
    }

    // verifica se esta saindo da casa ou não no caso se tirou um 6
    if (iDado6) {
        if (iJogador[iVezJogador][2] == 1) { iJogador[iVezJogador][2] = 0; }
        else if (iJogador[iVezJogador][1] == 1) { iJogador[iVezJogador][1] = 0; }
        else if (iJogador[iVezJogador][0] == 1) { iJogador[iVezJogador][0] = 0; }
    }
    // Adiciona a Peça na Linha e Coluna Desejada
    cCampo[iLinha][iColuna] = cPecaJogador[iVezJogador];
}

void Campo() {
    system("cls");
    printf("        CAMPO          Jogadores\n");

    for (int i = 0; i < 5 ; i++) {
        printf("\n      ");
        for (int j = 0; j < 5; j++) {
            printf("%c ",cCampo[i][j]);
        }

        printf("       ");
        for (int k = 0; k < 3; k++) {
            if ((iJogador[i][k] != 0) && (i < 4)) {
                if (k == 0) { printf("J%d  ",i+1);}
                printf("%c ",cPecaJogador[i]);
            }
        }
    }
}

int main(void)
{
    system("MODE con cols=41 lines=22");
    //system("color 0a");

    IniciarGame();
    system("pause");

    return 0;
}

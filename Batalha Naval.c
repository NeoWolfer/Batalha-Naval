/*
  Name: Batalha Naval
  Copyright: Hugo Cruz
  Author: Hugo Cruz
  Mail:HugoCruz800@gmail.com
  Description: Jogo Batalha Naval
*/
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>
#include <conio2.h>
main()
{

char mar [15][61];
char mar2[15][61];
int suba,subb,tiroa,tirob,i,j;
int sub1,sub2,tiro1,tiro2,a,b;

    for(i=0;i<=14;i++)
    {
                     for(j=0;j<=60;j++)
                     {
                                      mar[i][j]=176;
                                      printf("%c",mar[i][j]);
                                      if(j==60)printf("\n");
                     }
    }
 /////////////////////////////////////////////////////////////////////
// Jogador 1 - colocar barcos/////////////////////////////////////////
/////////////////////////////////////////////////////////////////////
  printf("\n\nINTRODUZA O BARCO JOGADOR 1 \n\n");
  scanf(" %d %d",&suba,&subb);
  mar[suba][subb]=167;
   system("cls");

      for(i=0;i<=14;i++)
      {
                       for(j=0;j<=60;j++)
                       {
                                        printf("%c",mar[i][j]);
                                        if(j==60)printf("\n");
                       }
      }

      for(i=0;i<9000000;i++)
      {
                            printf("");
      }
      system("cls");
 /////////////////////////////////////////////////////////////////////
 // Jogador 2 - colocar barcos/////////////////////////////////////////
 /////////////////////////////////////////////////////////////////////
          for(a=0;a<=14;a++)
    {
                     for(b=0;b<=60;b++)
                     {

                                      mar2[a][b]=178;
                                      printf("%c",mar2[a][b]);
                                      if(b==60)printf("\n");
                     }
    }
      printf("\n\nINTRODUZA O BARCO JOGADOR 2 \n\n");
      scanf(" %d %d",&sub1,&sub2);
      mar2 [sub1][sub2]=127;

         system("cls");
      for(a=0;a<=14;a++)
      {
                       for(b=0;b<=60;b++)
                       {
                                        printf("%c",mar2[a][b]);
                                        if(b==60)printf("\n");
                       }
      }

      for(a=0;a<9000000;a++)
      {
                            printf("");
      }
      system("cls");


////////////////////////////////////////////////////////////////////////////////
/////////////////////////////Tiro jogador 1/////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////

while(tiroa!=sub1 || tirob!=sub2 || tiro1!=suba || tiro2!=subb)
{
                  system("cls");
printf("\n\nJogador 1 - INTRODUZA AS COORDENADAS DO TIRO\n\n");
scanf(" %d %d", &tiroa,&tirob);
if(tiroa==sub1 && tirob==sub2)
{
               printf("VOCE GANHOU\n");
                     for(i=0;i<=14;i++)
      {
                       for(j=0;j<=60;j++)
                       {
                                        printf("%c",mar2[tiroa][tirob]);
                                        if(j==60)printf("\n");
                       }
      }
               break;

}
else{
     mar2[tiroa][tirob]=111;

     printf("Voce Falhou\n");
     mar2[sub1][sub2]=178;
      for(i=0;i<=14;i++)
      {
                       for(j=0;j<=60;j++)
                       {
                                        printf("%c",mar2[i][j]);
                                        if(j==60)printf("\n");
                       }
      }

     for(i=0;i<9000000;i++)
      {
                           printf("");
      }

      }
////////////////////////////////////////////////////////////////////////////////
/////////////////////////////Tiro jogador 2/////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
system("cls");
printf("\n\nJogador 2 - INTRODUZA AS COORDENADAS DO TIRO\n\n");
scanf(" %d %d", &tiro1,&tiro2);
if(tiro1==suba && tiro2==subb)
{
               printf("VOCE GANHOU\n");
               for(i=0;i<=14;i++)
      {
                       for(j=0;j<=60;j++)
                       {
                                        printf("%c",mar2[tiroa][tirob]);
                                        if(j==60)printf("\n");
                       }
               break;
               }
               }
else{

mar[tiro1][tiro2]=229;

     printf("Voce Falhou\n");
     mar[suba][subb]=111;
      for(a=0;a<=14;a++)
      {
                       for(b=0;b<=60;b++)
                       {
                                        printf("%c",mar[a][b]);
                                        if(b==60)printf("\n");
                       }
      }

     for(i=0;i<9000000;i++)
      {
                           printf("");
      }

      }
      }

  system("PAUSE");
  return 0;
}

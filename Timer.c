/*
  Name: Contador de Segundos (TIMMER)
  Copyright: Hugo Cruz
  Author: Hugo Cruz
  Mail:HugoCruz800@gmail.com
  Description: Um Contador que desliga o computador atraves dos segundos dados pelo user , contem convertor
*/
#include <stdio.h>
#include <stdlib.h>


main()
{
      int opc;

      printf("               Bem Vindo Ao Contador , que lhe facilita a Vida\n\n");
      printf("Este Contador Permite Desligar o PC atraves dos segundos escolhidos pelo user\n");
      printf("\n");
      printf("(1) - Shutdown do Computador\n");
      printf("(2) - Convertor de segundos em (HORAS),(MINUTOS),(SEGUNDOS) \n");
      printf("(3) - Sair\n");
      scanf(" %d", &opc);
      switch(opc)
      {
                 case 1:system("cls");shutdown();break;
                 case 2:system("cls");transforma();break;
                 case 3:system("cls");printf("Programa Realizado Por: Hugo Cruz\n\n");void exit();break;
                 default: system("cls");printf("Escolha Um dos Numeros expostos");main();
                 }

      system("PAUSE");
      return 0;
}
////////////////////////////////////////////////////////
shutdown()
{
          int i,cont;
          int opc;

          printf("Tem a Certeza Que deseja Continuar ao introduzir os segundos o PC vai Desligar\n");
          printf("(1) - Sim\n");
          printf("(2) - Nao\n");
          scanf(" %d", &opc);

          switch(opc)
          {
                     case 1:system("cls");shutdown1();break;
                     case 2:system("cls");main();break;
                     default: system("cls");printf("Escolha Um dos Numeros expostos");shutdown();
}
}
////////////////////////////////////////////////////////
transforma()
{

   int n1;
   int opc;
   int s;
   int m,h;

   printf("Informe o tempo em segundos: ");
   scanf("%d",&s);
   while (s>=60)
   {
         s=s-60;
         m++;
   }
   while (m>=60)
   {
         m=m-60;
         h++;
   }
   printf("%0.2d:%0.2d:%0.2d\n",h,m,s);


   printf("\n(1) - Deseja Voltar ao Menu Anterior\n");
   printf("(2) - Avancar Para o shutdown\n");
   scanf(" %d", &opc);

   switch(opc)
   {
              case 1:system("cls");main();break;
              case 2:system("cls");shutdown();break;
              default: printf("Escolha Um dos Numeros expostos");
   }
 }
////////////////////////////////////////////////
shutdown1()
{
           int i;
           int s, m=0, h=0;
           int cont;
system("cls");
printf("Entre com um valor em segundos: ");
scanf("%d",&i);
for(cont=i;cont>=0;cont--)
{
_sleep(1000);
system("cls");
printf("%d",cont);
}
printf("O Windows vai encerrar\n");
system("shutdown -s -t 00");

}

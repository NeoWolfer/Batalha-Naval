/*
  Name: Format & Defrag
  Copyright: Hugo Cruz
  Author: Hugo Cruz
  Mail:HugoCruz800@gmail.com
  Description: Serve para formatar ou defragmentar unidades como a pen,discos ou disquetes.
*/
#include <stdio.h>
#include <stdlib.h>
#include <conio.c>
/////////////////////////////////////////////
main()
{
int opc;
textcolor(YELLOW);
printf("Deseja Formatar ou Desfragmentar o Disco\n");
printf("(1) - Formatar\n");
printf("(2) - Desfragmentar\n");
printf("(3) - Sair\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("cls");format();break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");printf("\nprograma feito por Hugo Cruz\n\n");void exit();break;

           default:system("cls");printf("Nenhum dos numeros expostos foi escolhido\n\n");main();
}

  system("PAUSE");
  return 0;
}
////////////////////////////////////////////////////////
Defrag()
{
 int opc;
textcolor(11);
printf("Introduza o caminho da sua Pen/Disco/Disquete");
printf("\n(1) - A:\n(2) - B:\n(3) - C:\n(4) - D:\n(5) - E:\n(6) - F: \n(7) - G: \n(8) - H: \n(9) - I: \n(10) - J: \n(11) - Voltar ao Menu Anterior\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("cls");ahug();break;
           case 2:system("cls");bhug();break;
           case 3:system("cls");chug();break;
           case 4:system("cls");dhug();break;
           case 5:system("cls");ehug();break;
           case 6:system("cls");fhug();break;
           case 7:system("cls");ghug();break;
           case 8:system("cls");hhug();break;
           case 9:system("cls");ihug();break;
           case 10:system("cls");jhug();break;
           case 11:system("cls");main();break;

                default:system("cls");printf("Nenhum dos numeros expostos foi escolhido\n\n");Defrag();

}
}
///////////////////////////////////////
ahug()
{
      int opc;
    textcolor(11);
system("dir A:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag A:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}
////////////////////////////////////////////
bhug()
{
       int opc;
    textcolor(11);
system("dir B:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag B:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////
chug()
{
        int opc;
    textcolor(11);
system("dir C:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag C:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////
dhug()
{
        int opc;
    textcolor(11);
system("dir D:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag D:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////
ehug()
{
        int opc;
    textcolor(11);
system("dir E:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag E:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////////
fhug()
{
        int opc;
    textcolor(11);
system("dir F:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag F:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
///////////////////////////////////////////////////
ghug()
{
        int opc;
    textcolor(11);
system("dir G:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag G:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////////////////
hhug()
{
        int opc;
    textcolor(11);
system("dir H:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag H:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////////////////
ihug()
{
        int opc;
    textcolor(11);
system("dir I:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag I:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////////////////////////
jhug()
{       int opc;
    textcolor(11);
system("dir J:");
printf("\nTem a Certeza que Deseja Desfragmentar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("defrag J:");break;
           case 2:system("cls");Defrag();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
////////////////////////////////////////////////////////
format()
{
 int opc;
textcolor(GREEN);
printf("Introduza o caminho da sua Pen/Disco/Disquete");
printf("\n(1) - A:\n(2) - B:\n(3) - C:\n(4) - D:\n(5) - E:\n(6) - F: \n(7) - G: \n(8) - H: \n(9) - I: \n(10) - J: \n(11) - Voltar ao Menu Anterior\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("cls");aloc();break;
           case 2:system("cls");bloc();break;
           case 3:system("cls");cloc();break;
           case 4:system("cls");dloc();break;
           case 5:system("cls");eloc();break;
           case 6:system("cls");floc();break;
           case 7:system("cls");gloc();break;
           case 8:system("cls");hloc();break;
           case 9:system("cls");iloc();break;
           case 10:system("cls");jloc();break;
           case 11:system("cls");main();break;

                default:system("cls");printf("Nenhum dos numeros expostos foi escolhido\n\n");format();

}
}
/////////////////////////////////////////////////
aloc()
{
      int opc;
    textcolor(GREEN);
system("dir A:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format A:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////////
bloc()
{
      int opc;
    textcolor(GREEN);
system("dir B:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format B:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////////
cloc()
{
      int opc;
    textcolor(GREEN);
system("dir C:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format C:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////////
dloc()
{
      int opc;
    textcolor(GREEN);
system("dir D:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format D:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////////
eloc()
{int opc;
    textcolor(GREEN);
system("dir E:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format E:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}}
/////////////////////////////////////////////////
floc()
{
int opc;
    textcolor(GREEN);
system("dir F:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format F:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}
/////////////////////////////////////////////////
gloc()
{
      int opc;
    textcolor(GREEN);
system("dir G:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format G:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}
/////////////////////////////////////////////////
hloc()
{
      int opc;
      textcolor(GREEN);
system("dir H:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format H:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}
/////////////////////////////////////////////////
iloc()
{
      int opc;
    textcolor(GREEN);
system("dir I:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format I:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}
/////////////////////////////////////////////////
jloc()
{
      int opc;
    textcolor(GREEN);
system("dir J:");
printf("\nTem a Certeza que Deseja Formatar\n");
printf("(1) - Sim\n");
printf("(2) - Nao (Volta Menu Anterior)\n");
printf("(3) - Nao (Volta Menu Principal)\n");
scanf(" %d", &opc);

switch(opc)
{
           case 1:system("format J:");break;
           case 2:system("cls");format();break;
           case 3:system("cls");main();break;
           default:printf("Nenhum dos numeros expostos foi escolhido");

}
}

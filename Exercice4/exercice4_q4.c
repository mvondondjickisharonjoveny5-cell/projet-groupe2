#include <stdio.h>
int main(void) {
  char choix;

printf("Entrez votre choix(A,B ou C : ");
scanf(" %c".&choix);
switch(choix) {
case 'A':
case 'a' :
printf("Vous avez choisi A\n");
break;
case 'B':
  case'b':
printf("Vous avez choisi B\n");
break;
case 'C':
case'c':
printf("Vous avez choisi C\n");
break;
default:
printf("choix invalide\n");
}
return 0;
}

#include <stdio.h>
int main()
{ 
   int x = 8;
// 1.Division entiere et division decimale
printf("5/2=%d\n",5/2);
printf("5.0/2.0=%.1f\n",5.0/2.0);
// 2.Opration modulo
printf("17 %% 4 =%d\n",17 % 4);
printf("20 %% 5 =%d\n",20 % 5);
// 3.Operations avec les raccourcis
printf("\nValeur initiale de x = %d\n",x);
x +=5;
printf("Apres x 6= 5: %d\n",x);
x *= 2;
printf("Apres x *= 2: %d\n",x);
x--;
printf("Apres x--: %d\n",x);
return 0;
}

#include <stdio.h>
int main()
{
  int stock = 25;
  int cartons;
  int reste;

stock--;
stock += 12;

cartons = stock / 6;
reste = stock % 6;

printf("Stock final : %d uniteds\n",stock);
printf("Cartons complets : %d\n",cartons);
printf("Unites restantes : %d\n",reste);
  return 0;

}


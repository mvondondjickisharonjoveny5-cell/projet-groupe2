#include<stdio.h>
int main(){
  int stockInitial=47;
const int CAPACITE_CARTON=8;
printf("Stock initial:%d unites\n",stockInitial);
stockInitial--;
prinf("\nApres prelevement de 1 unite :%d unites\n", stockInitial);
stockInitial+=15;
printf("Apres la livraison de 15 unites:%d unites\n", stockInitial);
int cartonsPleins = stockInitial / CAPACITE_CARTON;
int unitesRestantes = stockInitial % CAPACITE_CARTON;
printf("\nCartons pleins: %d cartons\n",cartonsPleins);
printf("Unitesrestantes : %d unites\n", unitesRestantes);
return 0;
}

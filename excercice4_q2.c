#include <stdio.h>
int main(){
double montantBase, moyenneBac, montantNet;
int estBoursier;
int tauxRemise=0;
printf("Entrez le montant de base:");
scanf("%lf",&montantBase);
prinf("Etes-vous boursier?(1 pour oui, 0 pour non):");
scantf("%d" , &estBoursier);
printf("Entrez la moyenne de baccelaureat:");
scantf("%lf , &moyenneBac);
if (estBoursier == 1&& moyenneBac >=14.0){
    tauxRemise = 50;
}else if (estBoursier == 0 && moyenneBac >= 15.0){
    tauxRemise = 25;
}else{
  tauxRemise = 0;
}
montantNet = montatBase -(montantBase* tauxRemise/100.0);
printf("Taux de remise accorde :%d %%\n", tauxRemise);
printf("montant net a payer :%.2f\n", montantNet);
return 0;
}

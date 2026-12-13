#include<stdio.h>  
int main()   {
   double montanBase, moyenneBac, montanNet;
int estBoursier;
int tauxRemise=0

printf("Entrez le montant de base :");
scanf("%1f",&montantBase);
printf("Etes-vous boursier?(1pour Oui, 0 pour Non) :");
scanf("%d", &estBoursier);
printf("Entrez la moyenne du baccalaureat : ");
scanf("%1f",&moyenneBac);

if (estBoursier== 1 && moyenneBac >= 14.0) {
     tauxRemise = 50;
} else if (estBoursier==0 &&moyenneBac>= 15.0
     tauxRemise = 25;
}
montantNet = montantBase -(montantBase * tauxRemise / 100.0);
printf("Taux de remise accorde : %d %%\n", tauxRemise);
printf("Montant net a payer : %.2f\n",montantNet);
return 0;
}

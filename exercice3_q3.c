#include<stdio.h>
int main(){
  double note;
int absences;
printf("Entrez la note finale sur 20 :");
scantf("%lf" ; &note);
printf("Entrez le nombre d'absences injustifiees:");
scantf("%d" , &absences);
if(note <0 || note > 20){
printf("Erreur : Note invalide !\n");
} else if (note >= 10.0 && absences <= 3){
printf(" semestre VALIDE");
if (note >= 14.0){
printf(" - Mention Bien");
}
printf("\n");
}else{
printf("Semestre NON VALIDE (Rattrapage requis\n");
}
return 0;
}

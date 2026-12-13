#include <stdio.h>
int main(){
  double note;
int absences;
printf("Entrez le nombres d'absence injustifuees:");
scantf("%d" , &absences);
if(note <0|| note > 20){
printf("Erreur :Note invalide!\n");
}else if (note >=10.0 && absences <=3){
printf("Semestre VALIDE");
if(note >=14.0 ){
printf("- Mention Bien");
}
printf("\n");
}else{
printf("Semestre NON VALIDE(Rattrapage requis\n");
}
return 0;
}

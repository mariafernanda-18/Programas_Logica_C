#include<stdio.h>
#include<stdlib.h>
#include<math.h>
float calcularQuocienteEleitoral(float votosValidos, int vagas){
    return round(votosValidos / vagas);
}
int calcularQuocientePartidario(float votosPatidos, float quocienteEleitoral){
return (int)(votosPatidos / quocienteEleitoral);
}

void executar(){
float votosValidos, votosPartidos, quocienteEleitoral;
int vagas, quocientePartidario;
printf("==== CALCULO DE QUOCIENTE ELEITORAL E PARTIDARIO ==== \n\n");
printf("Digite o total de votos validos: ");
scanf("%d", &votosValidos);
printf("Digite o total de vagas: ");
scanf("%d", &vagas);
quocienteEleitoral = calcularQuocienteEleitoral(votosValidos, vagas);
printf("\n Quociente Eleitoral = %.0f \n", quocienteEleitoral);
printf("Digite o total de votos obtidos por um partido/federacao: ");
scanf("%f", &votosPartidos);
quocientePartidario = calcularQuocientePartidario(votosPartidos, quocienteEleitoral);
printf("QUOCIENTE PARTIDARIO - %d \n", quocientePartidario);
printf("\n ===================================== \n");


}
int main(){
   executar();
return 0;
}

#include <stdio.h>


double receber_tempo(void){
	double t;
	do{
		printf("Digite o tempo(maior que 0): ");
		scanf("%lf", &t);
		}while(t<1);
	return t;
	}
double receber_distancia(void){
	double d;
	do{
		printf("Digite a distância(maior ou igual a 0): ");
		scanf("%lf", &d);
		}while(d<0);
	return d;
	}

int main(){
int opcao, distancia, tempo;
double velocidade_m;
do{
	printf("Escolha as unidades de medidas 1-(m/s), 2-(km/h): ");
	scanf("%d", &opcao);
	}while(opcao>2 || opcao<1);
	
switch(opcao){
	case 1:
		distancia=receber_distancia();
		tempo=receber_tempo();
		velocidade_m=(float)distancia/tempo;
		printf("A velocidade media é de %.2f m/s\n", velocidade_m);
		break;
	case 2:
		distancia=receber_distancia();
		tempo=receber_tempo();	
		velocidade_m=(float)distancia/tempo;
		printf("A velocidade media é de %.2f km/h\n", velocidade_m);
		break;
	}

	return 0;
}

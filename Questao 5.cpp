#include<stdio.h>
int main(){
	int maquinas_iniciais= 8;
	int pecas_iniciais = 20;
	int horas = 5;
	int maquinas_finais = 10;
	float pecas_por_maquina_por_hora;
	float pecas_finais;
	
	//calcule a quantidade de pecas produzidas por maquina por hora
	pecas_por_maquina_por_hora = (float) pecas_iniciais / (maquinas_iniciais * horas);
	
	//calcule a quantidade de pecasproduzidas por 0 maquinas em 5 horas
	pecas_finais = pecas_por_maquina_por_hora * maquinas_finais * horas;
	
	printf("a quantidade de pecas produzidas por 10 maquinas é: %.2f\n",pecas_finais);
	
	return 0;
}

#include <stdio.h>
int main(){
	float salario_base, valor_hora_extra, total_horas_extras, salario_total;
	
	printf("digite o salario base: R$ ");
	scanf("%f", &salario_base);
	
	printf("digite o valor da hora extra: R$ ");
	scanf("%f", &valor_hora_extra);
	
	printf("digite a quantidade de horas extras trabalhadas: ");
	scanf("%f", &total_horas_extras);
	
	salario_total = salario_base + (valor_hora_extra * total_horas_extras);
	
	printf("salario base: R$ %.2f\n", salario_base);
	printf("valor das horas extras: R$ %.2f\n", valor_hora_extra * total_horas_extras);
	printf("salariototal: R$ %2f\n", salario_total);
	
	return 0;
}

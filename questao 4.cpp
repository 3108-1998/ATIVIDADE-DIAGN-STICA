#include <stdio.h>
int main(){
	float valor_do_produto, percentual_desconto, valor_desconto, valor_final;
	
	printf("digite o valor do produto: R$ ");
	scanf("%F", &valor_do_produto);
	
	printf("dgite o percentual de desconto: (%) ");
	scanf("%f", &percentual_desconto);
	
	valor_desconto = (valor_do_produto * percentual_desconto);
	valor_final = valor_do_produto - valor_desconto;
	
	printf("valor do produto: R$ %.2f\n", valor_do_produto);
	printf("desconto: %.2f%% (R$.2f)\n", percentual_desconto, valor_desconto);
	printf("valor final: R$ %.2f\n", valor_final);
	
	return 0;
}

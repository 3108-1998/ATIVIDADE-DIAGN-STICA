#include <stdio.h>
int main(){
	float celsius, fahrenheit;
	
	printf("digite a temperatura em celsius: ");
	scanf("%f", &celsius);
	
	fahrenheit = (celsius * 9 / 5) + 32;
	printf(".2fºC e igual a %.2fºF\n", celsius, fahrenheit );
	
	return 0;
}

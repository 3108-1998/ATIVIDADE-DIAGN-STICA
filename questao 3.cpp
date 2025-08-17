#include <stdio.h>
#include <math.h>

#define PI 3,14159

int main(){
	float raio, area, perimetro;
	
	printf("digite o raio do circulo: ");
	scanf("%%f", &raio);
	
	area = PI *pow(raio, 2);
	perimetro = 2 * PI * raio;
	
	printf("area_do_circulo: %.2f\n", area);
	printf("perimetr_do_circulo: %.2f\n", perimetro);
	
	return 0;
}

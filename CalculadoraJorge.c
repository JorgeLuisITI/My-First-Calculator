#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <complex.h>
int main() {
	double num1, num2, resultado, rad_real, rad_imaginaria;
	int oper;
	char opcion [3];
	char seguir[] = "si";
	
	printf("Calculadora\n\n");
	printf("Ingresa el numero indicado para realizar cualquier operacion\n");
	printf("(1) Suma\n");
	printf("(2) Resta\n");
	printf("(3) Multiplicacion\n");
	printf("(4) Division\n");
	printf("(5) Raiz\n");
	printf("(6) Numeros complejos\n\n");
	
	do{
		printf("Operacion a realizar: ");
		scanf("%d", &oper);
		
		switch(oper){
			case 1:
				printf("Ingresa el primer numero: ");
				scanf("%lf", &num1);
				
				printf("Ingresa el segundo numero: ");
				scanf("%lf", &num2);
				
				resultado = num1 + num2;
				printf("Suma: %lf\n\n", resultado);
				break;
				
			case 2:
				printf("Ingresa el primer numero: ");
				scanf("%lf", &num1);
				
				printf("Ingresa el segundo numero: ");
				scanf("%lf", &num2);
					
				resultado = num1 - num2;
				printf("Resta: %lf\n\n", resultado);
				break;
				
			case 3:
				printf("Ingresa el primer numero: ");
				scanf("%lf", &num1);
				
				printf("Ingresa el segundo numero: ");
				scanf("%lf", &num2);
				
				resultado = num1 * num2;
				printf("Multiplicacion: %lf\n\n", resultado);
				break;
				
			case 4:
				printf("Ingresa el primer numero: ");
				scanf("%lf", &num1);
				
				printf("Ingresa el segundo numero: ");
				scanf("%lf", &num2);
				
				if (num2 == 0){
					printf("No se puede dividir entre cero\n");
				} else {
					resultado = num1 / num2;
					printf("Division: %lf\n\n", resultado);
				}
				break;
				
			case 5:
				printf("Ingresa el primer numero: ");
				scanf("%lf", &num1);
				
				if (num1 >= 0){
						rad_real = sqrt(num1);
						rad_imaginaria = 0.0;
				} else{
						rad_real = 0.0;
						rad_imaginaria = sqrt(-num1);
				}
				
				printf("Parte real de la raiz: %.4lf\n", rad_real);
				printf("Parte imaginaria de la raiz: %.4lfi\n\n", rad_imaginaria);
				break;
			case 6:
				
				printf("Ingrese un numero positivo: ");
				scanf("%lf", &num1);
	
				if (num1 >= 0){
					resultado = sqrt(num1);
					printf("La raiz cuadrada de %.2lf es : %.2lf\n", num1, resultado);
				} else {
					double complex resultado = csqrt(num1 + 0.0*I);
					printf("La raiz cuadrada de %.2lf es: %.2lf + %.2lfi\n\n", num1, creal(resultado), cimag(resultado));
				}
				break;
				
			default:
				printf("Operacion no valida.\n\n");		
		}
		
		printf("Desea hacer otra operacion? Marque (si)\n");
		printf("Si no es el caso, marque (no)\n");
		printf("Continuar: ");
		scanf("%s", &opcion);
		printf("\n");
	} while(strcmp(opcion, seguir)==0);
	
	printf("Apagando calculadora\n");
	printf("Jorge Luis Martinez Lopez\n");
	printf("Fin.\n");
	return 0;
} 
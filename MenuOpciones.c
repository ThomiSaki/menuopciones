#include <stdio.h>

int main()
{
	char menu;
	float km, mi=0.621371, lts,galns=0.264172 ,cel ,far=33.8;
	
	printf("Seleccione Una Convercion\n");
	printf("A- Kilometros a Millas\n");
	printf("B- Litros a Galones\n");
	printf("C- Celcius a Farenheits\n");
	printf("X- Salir\n");
	scanf("%c" , &menu);
	
	
	switch (menu){
		
		case 'a':
		case 'A':
			printf("Ingrese Kilometros: \n");
			scanf("%f", &km );
			mi = km * mi;
			
			if (km > 0){
			printf("Los Kilometros a millas son de %.2f\n" , mi );
		} else {
			printf("Ingrese Una Opcion Valida\n");
		}
		break;
		
		case 'b':
		case 'B':
			printf("Ingrese Litros: ");
			scanf("%f" , &lts);
			galns = galns * lts ;
			if(galns > 0){
				printf("Los Litros A galones son %.2f\n", galns);
			} else {
				printf("Ingrese Una Opcion Valida\n");
			}
		break;
		
		case 'c':
		case 'C':
			printf("Ingrese Cantidad de  Celsius: \n");
			scanf("%f" , &cel);
			far = cel * 9/5 + 32;
			
			if(cel > 0){
				printf("La Cantidad de FarenHeits son de %.2f\n" , far);
			} else {
				printf("Ingrese Una Opcion Valida\n");
				
			}
		break;
		
		case 'x':
		case 'X':
			printf("Saliendo...");
			
		break;
		
		default:
			printf("Ingrese Alguna Opcion\n");
			 break;

		}
			
}
#include <stdio.h>
#include <string.h>

float calcularReserva (float base, int antiguedad){

if (antiguedad <= 5){
	return base * 1.10;
}
else if (antiguedad <= 10){
	return base * 1.05;
}
else {
	return base * 0.90;
}
}

void categoria (float total){
	
if (total <=50000){
	printf("Reserva Estandar\n");
}
else{
printf("Reserva Premium\n");
}
}

int main(){
	char nombre[30];
	int tipo, antiguedad;
	
	float base, total;
	
	int sedan=0;
	int suv=0;
	int camioneta=0;
	int deportivo=0;
	
	int cantSUV_mayor8=0;
	
	float mayor=0;
	char mayorCliente[30];
	
		printf("Para finalizar la carga de datos escribir fin como nombre del cliente");
		printf("\nIngrese nombre del cliente: ");
		scanf("%s", nombre);
	
	while (strcmp(nombre, "fin") !=0){
		
		printf("Tipo de vehiculo (1 Sedan, 2 SUV, 3 Camioneta, 4 Deportivo): ");
		scanf("%d", &tipo);
		
		printf("Antiguedad del vehiculo (se expresa en años): ");
		scanf("%d", &antiguedad);
		
		printf("Valor de la reserva (pesos): ");
		scanf("%f", &base);
		
		total = calcularReserva(base, antiguedad);
		
		printf("Valor final: %.2f\n", total);
		
		categoria(total);
		
	switch (tipo) {
    case 1:
        sedan++;
        break;

    case 2:
        suv++;
        if (antiguedad > 8) {
            cantSUV_mayor8++;
        }
        break;

    case 3:
        camioneta++;
        break;

    case 4:
        deportivo++;
        break;
	}

	if (total > mayor) {
    mayor = total;
    strcpy(mayorCliente, nombre);
	}

		
		printf("\nIngrese nombre del cliente: ");
		scanf("%s", nombre);
		
		}
		
		printf("\n-----------------------------------------\n");
		printf("\nRESUMEN DE CARGA DE DATOS\n");
		
		printf("\nCantidad Sedan: %d\n", sedan);
		printf("Cantidad SUV: %d\n", suv);
		printf("Cantidad Camionetas: %d\n", camioneta);
		printf("Cantidad Deportivos: %d\n", deportivo);
	
		printf("\nTotal de SUV con antiguedad mayor a 8: %d\n", cantSUV_mayor8);
	
		printf("Cliente con mayor reserva: %s\n", mayorCliente);
		printf("Mayor reserva: %.2f\n", mayor);
		
		return 0;
	}




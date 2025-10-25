#include <stdio.h>
int main (){
    int Celsius;
	printf("Nhap do C:");
	scanf("%d",&Celsius);
	float Fahrenheit = Celsius * 9/5 + 32;
	printf("Fahrenheit :%.2f",Fahrenheit);
	return 0;
}
	

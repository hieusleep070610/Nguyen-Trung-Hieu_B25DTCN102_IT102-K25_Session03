#include <stdio.h>
int main(){
	int number;
	float A;
	printf("Nhap so n(n>1):");
	scanf("%d",&number);
	A = 1.0 /((number -1)*number)+ 1.0 /(number *(number +1))+ 1.0 /((number + 1)*(number+2));
	printf("Gia tri cua A bang:%.6f\n",A);
	return 0;
	
}

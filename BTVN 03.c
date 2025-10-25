#include <stdio.h>
#include <math.h>
int main(){
	int R;
	printf("Nhap ban kinh:");
	scanf("%d",&R);
	float V = 2* M_PI*R;
	float S = M_PI * pow(R,2);
	printf("Chu vi hinh tron la %.2f\n",V);
	printf("Dien tich hinh tron la %.2f\n",S);
	return 0;
	
	
}

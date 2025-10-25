#include <stdio.h>
int main(){
	float toan,van,anh;
	printf("Nhap diem toan:");
	scanf("%f",&toan);
	
	printf("Nhap diem van:");
	scanf("%f",&van);
	
	printf("Nhap diem anh:");
	scanf("%f",&anh);
	float tong;
	tong = toan + van + anh;
	float average;
	average = tong / 3;
	printf("Tong diem la %.2f\n",tong);
	printf("Diem trung binh la %.2f\n",average);
	return 0;
	
}

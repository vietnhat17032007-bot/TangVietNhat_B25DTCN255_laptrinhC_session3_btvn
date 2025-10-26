#include <stdio.h>
int main (){
	float toan , van , anh, tong, trungbinh;
	printf("nhap diem toan = ");
	scanf("%f", &toan);
	
	printf(" nhap diem van = ");
	scanf("%f", &van);
	
	printf("nhap diem anh = ");
	scanf("%f", &anh);
	
	tong = toan + van + anh;
	printf("tong là: %.2f\n", tong);
	trungbinh = tong/3;
	printf("trung binh là: %.2f\n", trungbinh);
	
	return 0;	
	}

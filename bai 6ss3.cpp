#include<stdio.h>
int main(){
	float day, cao, dientich;
	printf("nhap do dai day là =");
	scanf("%f", &day);
	printf("nhap chieu cao là =");
	scanf("%f", &cao);
	dientich = 0.5*cao*day;
	printf("dien tich tam giac la: %.2f\n", dientich);
	}

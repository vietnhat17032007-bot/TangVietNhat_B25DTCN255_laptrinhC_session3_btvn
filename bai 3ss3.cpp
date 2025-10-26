#include <stdio.h>
#include <math.h>
int main(){
	float r, chuvi, dientich;
	printf("nhap ban kinh r = ");
	scanf("%f", &r);
	
	chuvi = 2*M_PI*r;
	printf("chu vi la : %.2f\n", chuvi);
	
	dientich = M_PI*r*r;
	printf("dien tich la : %.2f\n", dientich);
	
	return 0 ;
}

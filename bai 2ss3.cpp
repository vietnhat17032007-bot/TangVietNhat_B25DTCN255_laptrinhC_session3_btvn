#include <stdio.h>
int main(){
	int C;
	float F;
	printf("chuyen doi tu do C sang F\n");
	printf(" nhap do C=");
	scanf("%d",&C);
	F = C*1.8 + 32;
	printf("%d do C = %.2f do F\n",C, F);
	return 0;
	
}

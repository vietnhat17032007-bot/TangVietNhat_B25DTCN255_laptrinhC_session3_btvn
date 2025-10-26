#include<stdio.h>
int main(){
	int n;
	int donvi, chuc, tram, nghin, tong;
	printf("nhap so co 4 chu so là = ");
	scanf("%d", &n);
	nghin = n / 1000;
	tram = (n / 100)%10;
	chuc = (n/10)%10;
	donvi = n % 10;
	tong = donvi + chuc + tram + nghin;
	printf("tong cac chua so là: %d\n", tong);
}

#include<stdio.h>
int main(){
	int n, donvi, chuc, tram, nghin, nghichdao;
	printf("nhap so co 4 chu so là = ");
	scanf("%d", &n);
	nghin = n / 1000;
	tram = (n / 100)%10;
	chuc = (n/10)%10;
	donvi = n % 10;
	nghichdao = donvi*1000 + chuc*100 + tram*10 + nghin;
	printf("So nghich dao la: %d\n", nghichdao);
}

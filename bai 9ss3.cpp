#include <stdio.h>
int main(){
	int n;
    double A = 0.0;
    printf("Nhap n (>1) la = ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        A += 1.0 / (i * (i + 1));
    }
    printf("A = %.5f\n", A);
    
}
    

#include <stdio.h>
#include <math.h>

int main(){
    int n, i, d;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    if (n < 0) n = -n;
    d = log10(n) + 1;
    for (i = d - 1; i >= 0; i--)
        printf("%d ", n / (int)pow(10, i) % 10);
        return 0; 
}

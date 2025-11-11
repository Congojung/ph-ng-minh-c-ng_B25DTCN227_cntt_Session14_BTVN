#include <stdio.h>

long long giaithua(int n){
    long long gt = 1;
    for(int i = 1; i <= n; i++){
        gt = gt * i;
    }
    return gt;
}
int main(){
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);
    printf("Giai thua cua %d la: %lld", x, giaithua(x));
    return 0;
}


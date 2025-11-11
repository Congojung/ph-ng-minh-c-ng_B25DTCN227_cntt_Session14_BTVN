#include <stdio.h>
int tong(int a, int b){
    return a + b;
}
int main(){
    int x, y, kq;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    kq = tong(x, y);
    printf("Tong 2 so la: %d", kq);
    return 0;
}


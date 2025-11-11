#include <stdio.h>
int ucln(int a,int b){
    while(a!=b){
        if(a>b) a=a-b;
        else b=b-a;
    }
    return a;
}
int main(){
    int x=24,y=18;
    printf("Hai so la: %d va %d\n",x,y);
    printf("Uoc chung lon nhat la: %d",ucln(x,y));
    return 0;
}


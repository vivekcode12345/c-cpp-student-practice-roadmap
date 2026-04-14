#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    int fac=1;
    for(int i=1; i<=n; i++){
        fac=fac*i;
    }
    printf("Fac of this number is %d\n",fac);

    return 0;
}
#include<stdio.h>

int main() {
    int n,product;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i=1;i<=10;i++){
        product=n*i;
        printf("%d^%d=%d \n",n,i,product);
    }
    printf("\n");
    return 0;
}
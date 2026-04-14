#include<stdio.h>

int main() {
    int n,ld,sum=0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while(n>0){
        ld=n%10;
        sum=sum+ld;
        n=n/10;   //to proceed to next num
    }
    printf("Sum of the digit is %d \n",sum);
    return 0;
}
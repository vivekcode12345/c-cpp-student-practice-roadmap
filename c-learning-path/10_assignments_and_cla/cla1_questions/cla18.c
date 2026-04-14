#include<stdio.h>

int sumOfNaturalNumber(int n);
int main(){
    int n,result;
    printf("Enter the positive integer:");
    scanf("%d",&n);
    result =sumOfNaturalNumber(n);
    printf("Sum is%d\n", result);
    return 0;
}
int sumOfNaturalNumber(int n){
    if(n==1){
        return 1;

    }
    else{
        return n+sumOfNaturalNumber(n-1);

    }
}
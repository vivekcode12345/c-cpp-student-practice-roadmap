#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
    printf("sum of all natural number is: %d",sum);
    return 0;

}
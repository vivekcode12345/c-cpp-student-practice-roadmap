#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter the range :");
    scanf("%d",&n);
    int i=1;
    while(n>=i){
        sum+=i;
        i=i+2;

    }
    printf("%d",sum);
}
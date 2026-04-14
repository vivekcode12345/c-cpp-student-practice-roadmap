#include<stdio.h>
int main(){
    int n,r,arm=0;
    printf("Enter any number:");
    scanf("%d",&n);
    int c=n;
    while(n>0){
        r=n%10;
        arm=r*r*r+arm;
        n=n/10;
    }
    if(c==arm){
        printf("armstrong number");
    }
    else{
        printf("not");
    }

}
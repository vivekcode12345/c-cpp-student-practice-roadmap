#include<stdio.h>
int main(){
    int n,remainder,place=1,binary;
    printf("Enter the decimal:");
    scanf("%d",&n);
    while(n>0){
        remainder=n%2;
        binary=binary+(remainder*place);
        n=n/2;
        place=place*10;
    }
    printf("%d",binary);



    return 0;
}
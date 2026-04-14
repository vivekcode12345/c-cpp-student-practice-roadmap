#include<stdio.h>
int main(){
    int n=5;
    int product=1;
    for(int i=1;i<=n;i++){
        product=product*i;
    }
    printf("The fac of the number is %d",product);
    return 0;
}
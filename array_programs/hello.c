#include<stdio.h>
int  fun(int n){
    if(n==0 || n==1) return n;
    else{
        return fun(n-1)+3;
    }
}
int main(){
    int n=5;
    printf("%d",fun(n));
    return 0;
}
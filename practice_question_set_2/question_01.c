#include<stdio.h>
int main(){
    int b[4];
    int a[4]={1,2,3,4};
    for(int i=0;i<4;i++){
        b[i]=a[i];
    }
    for(int i=0;i<4;i++){
        printf("%d \n",b[i]);
    }
    return 0;
}
#include<stdio.h>
int main(){
    int n=4;
    for(int i=0;i<=4;i++){
        for(int j=0;j<=4+1-i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;

}

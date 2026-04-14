#include<stdio.h>
int main(){
    int start,end;
    printf("enter starting value:");
    scanf("%d",&start);
    printf("Ending value:");
    scanf("%d",&end);
    int primeOrNot(int start,int end);
    return 0;
}
int primeOrNot(int st,int en){
    int i,j,count=0;
    for(int i=st;i<=en;i++){
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
            if(count==2){
                printf("%d",i);
            }
        }

    }
    return 0;
}
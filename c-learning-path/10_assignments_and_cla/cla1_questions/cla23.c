#include<stdio.h>
void swap(int *p,int *q);
int main(){
    int n1;
    printf("enter first number:");
    scanf("%d",&n1);
    int n2;
    printf("ente second number:");
    scanf("%d",&n2);
    printf("before swapping nu. are :%d %d\n",n1,n2);
    swap(&n1,&n2);
    printf("After swapping: %d %d", n1,n2);
}
void swap(int *p,int *q){
    int temp=*p;
    *p = *q;
    *q= temp;
}
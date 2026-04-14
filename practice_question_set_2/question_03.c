#include<stdio.h>
int main(){
    int q[6]={1,5,6,7};
    int *p;
    p=&q[0];
    printf("%d\n",*p);
    //printf("%p",p[0]);
    return 0;
}
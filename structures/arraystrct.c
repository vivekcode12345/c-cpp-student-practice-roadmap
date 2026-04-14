#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
        char name[12];
        int age;
        int noofmatches;
        float avgmatches;

    }cricketer;
    cricketer arr[3];
    scanf("%d",&arr[0].age);

    printf("Age is :%d",arr[0].age);


    return 0;
}
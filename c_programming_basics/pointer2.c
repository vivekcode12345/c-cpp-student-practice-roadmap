#include<stdio.h>
#include<string.h>
int main(){
    char s1[]="college wallah";
    char *s2=s1;
    s1[0]='m';

    printf("%p",&s2[0]);





    return 0;
}
#include<stdio.h>
int main(){
    char arr[6]="hello";
    arr[0]=98;
    int i=0;
    while(arr[i]!='\0'){
        printf("%c ",*(arr+i));
        i++;
    }
    return 0;
}
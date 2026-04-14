#include<stdio.h>
int main(){
    int  n;
    printf("Enter the range:");
    scanf("%d",&n);
    char arr[n];
    int count;
    for(int i=0;i<n;i++){
        scanf("%c",&arr[i]);
    }
    for(int i=0;i<n;i++){
        printf("%c\n",arr[i]);
    }
    for(int i=0;i<n;i++){
        if(arr[i]=='A'){
            count++;
        }
    }
    printf("Given character is repeated %d \n",count);
    return 0;
    
}
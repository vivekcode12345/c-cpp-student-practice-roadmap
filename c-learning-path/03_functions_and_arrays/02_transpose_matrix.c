#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    printf("Enter the number of Column:");
    scanf("%d",&n);
    int arr[n][n];
        for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[n][n]);
        }
    }
    printf("\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",arr[n][n]);
        }
        printf("\n");
    }
    for(int i=0;i<n;i++){
        int j=0;
        int k=n-1;
        while(j<k){
            int temp=arr[i][j];
            arr[i][j]=arr[i][j];
            arr[i][k]=temp;
            j++;
            k--;        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",arr[i][j]);
        }
    }

    return 0;
}
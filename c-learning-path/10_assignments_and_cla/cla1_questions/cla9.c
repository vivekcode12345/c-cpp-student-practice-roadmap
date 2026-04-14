#include <stdio.h>

int main() {

    int n1 , n2;
    printf("enter the Numbers:");
    scanf("%d %d",&n1 , &n2);
    int temp;
    while(n2!=0){
        temp=n2;
        n2=n1%n2;
        n1=temp;
    }

    printf("HCF (GCD) of the given numbers is: %d\n", n1);

    return 0;
}
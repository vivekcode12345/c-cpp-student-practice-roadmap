#include<stdio.h>

int power(int base, int exponent);
int main(){
    int base,exponent,result;
    printf("Enter the base:");
    scanf("%d",&base);
    printf("Enter the exponent:");
    scanf("%d",&exponent);
    result =power(base, exponent);
    printf("%d  ^ %d =%d\n",base ,exponent, result);
    return 0;
}
int power(int base,int exponent){
    if(exponent==0){
        return 1;

    }
    else{
        return base*power(base,exponent-1);

    }
}

// #include <stdio.h>

// // Function prototype
// int power(int base, int exponent);

// int main() {
//     int base, exponent, result;

//     printf("Enter the base number: ");
//     scanf("%d", &base);
//     printf("Enter the exponent: ");
//     scanf("%d", &exponent);

//     result = power(base, exponent);
//     printf("%d^%d = %d\n", base, exponent, result);

//     return 0;
// }

// // Recursive function to calculate power
// int power(int base, int exponent) {
//     if (exponent == 0) {
//         return 1; // base^0 is always 1
//     } else {
//         return base * power(base, exponent - 1);
//     }
// }

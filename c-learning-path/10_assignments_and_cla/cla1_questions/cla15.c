#include<stdio.h>
int main(){
    float radius,diameter,circumference,area;
    printf("Enter the radius of the circle:");
    scanf("f,&radius");
    diameter=calculateDiameter(radius);
    circumference=calculateCircumference(radius);
    area=calculateArea(radius);
    printf("Diameter%.2f\n",diameter);
    printf("circumference%.2f\n",circumference);
    printf("Area%.2f\n",area);
    return 0;
}
#define PI 3.14
float cal
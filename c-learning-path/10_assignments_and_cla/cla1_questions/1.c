#include <stdio.h>

union Data {
    int i;
    float f;
    char str[20];
};

int main() {
    union Data data;

    // Assign integer value
    data.i = 10;
    
    data.f = 220.5;

    snprintf(data.str, 20, "Hello");
    printf("String: %s\n", data.str);
    printf("Integer: %d\n", data.i);
    //printf("Float: %.2f\n", data.f);

    return 0;
}

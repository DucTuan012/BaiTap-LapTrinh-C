#include <stdio.h>

int main(){
    int a = 10, b = 3;
    float div1 = a / b;
    float div2 = (float) a / b; // Ép kiểu tường minh
    printf("%.2f %.2f\n", div1, div2);
}

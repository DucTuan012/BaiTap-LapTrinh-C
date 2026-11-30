/*
 * Bai 01: Tinh the tich V cua hinh cau
 * Input: dien tich S cua mat cau
 * Output: The tich v cua hinh cau
 */

#include <stdio.h>
#include <math.h>

int main() {
    float S;
    double pi =  atan(1.0) * 4.0;
    scanf("%f", &S);
    float a = S / (4 * pi);
    float R = sqrt(a);
    float volume = (4 * pi * pow(R, 3))/3;
    printf("%f \n", volume);
    return 0;
}
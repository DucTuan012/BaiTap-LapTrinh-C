#include<stdio.h>
void sum (int*, int*, int*);

int main() {
    int num1, num2, total; 
    printf("nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("nhap so thu hai: ");
    scanf("%d2", &num2);
    sum(&num1, &num2, &total);
    printf("total: %d", total);
    return 0;
}
void sum (int *a, int *b, int *t) {
    *t = *a + *b;
}
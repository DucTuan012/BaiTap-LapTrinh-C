#include<stdio.h>
void divide(int a, int b, int *quotient, int *remainder){
    *quotient = a / b; 
    *remainder = a % b;
}
int main(){
    int q, r;
    divide(5, 3, &q, &r);
    printf("%d, %d", q, r);
}
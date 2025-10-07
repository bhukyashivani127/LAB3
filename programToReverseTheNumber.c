#include<stdio.h>
int main() {
    int num,a,product =0;
    printf("number = ");
    scanf("%d",&num);
    while (num!=0) {
     a=num%10;
    product=product * 10 + a;
    num=num/10;
    printf(" %d",a);
    }
    return 0;
}
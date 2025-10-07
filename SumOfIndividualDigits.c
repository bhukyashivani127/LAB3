#include<stdio.h>
int main() {
    int a,sum=0,digit;
    printf("given number: ");
    scanf("%d",&a);
while (a>0) {
    digit = a%10;
    sum =sum + digit;
    a= a/10;

}
printf("sum of digits = %d\n ",sum);
    return 0;
}
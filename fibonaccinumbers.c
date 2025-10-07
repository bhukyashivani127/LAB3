#include <stdio.h>
int main () {
    int n;
    printf("enter the number of terms= ");
    scanf("%d",&n);
    printf("fibonacci series= \n");
    int a=0; 
     int b=1;
    int sum;
    for (int i=0; i < n;i++) {
        if (i <=1)
        sum=i;
        else {
            sum=a+b;
            a=b;
            b=sum;
        }
printf("%d \n",sum);
    }
   
    return 0;
}
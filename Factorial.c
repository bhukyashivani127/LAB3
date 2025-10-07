#include<stdio.h>
int main () {
    int n;
    printf("enter a number =");
    scanf("%d",&n);
    printf("The factorial  value is :");
    int product =1;
    for (int i=1;i<=n;i++){
        product = product*i;
      // printf(" %d\n",product);
    }
    printf(" %d\n",product);
    return 0;
}
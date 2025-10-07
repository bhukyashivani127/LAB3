#include<stdio.h>
int main() {
    int num,sum=0,q,temp;
    printf("num : ");
     scanf("%d",&num);
    temp=num;
    //scanf("%d",&num);
    while(num!=0){
        q=num%10;
        sum=sum*10 +q;
        num=num/10;   }
        if (sum == temp)
        printf("given number is a palindrome %d",temp);
        else printf (" given number%d is not a palindrome",temp);
    

    
  
        
    return 0;
}
#include<stdio.h>
void fact(int n){
    int factorial=1;
    for(int i=1; i<=n; i++){
        factorial =factorial *i;
        printf("the factorial of the  number is %d", factorial);
    }
} 
void prime(int n){
    if(n==0 || n==1){
        printf("neither prime nor composite:");
    }
    for(int i=2; i<n; i++){
        if(n%i==0){
            printf("composite number");
        }
        else{
            printf("prime number");
            break;
        }
    }
}
void palindrome(int n){
    int temp, r=0, rev;
    temp=n;
    while(n>0){
        rev = n%10;
        r = r*10 + rev;
        n= n/10;
    }
        if(r==temp){
            printf("palindrome number:");
        }
        else{
            printf("not a palindrome number:");
        }
    }



int main(){
    int n;
    printf("Enter the number\n:");
    scanf("%d", &n);
    int fun;
    printf("enter the fun:");
    scanf("%d", &fun);
    switch (fun)
    {
    case 1:
        fact(n);
        break;
        case 2:
        prime(n);
        break;
        case 3:
        palindrome(n);
        break;
    default:
    printf("no function ");
        break;
    }
    return 0;

}

//1
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    for (int i=1; i<=n; i++){
        printf("%d ", i);
    }
    return 0;
}*/

//2
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    for (int i=1; i<=n; i++){
        if(i%2==0){
        printf("%d ", i);
    }
}
    return 0;
}*/

//3
/*#include<stdio.h>
int main(){
    int n, sum=0;
    printf("enter the number:");
    scanf("%d", &n);
    for (int i=1; i<=n; i++){
        sum= sum +i;
    }
        printf("%d ", sum);
    return 0;
}*/

//4
/*#include<stdio.h>
int main(){
    int n, sqr;
    printf("enter the number:");
    scanf("%d", &n);
    for (int i=1; i<=n; i++){
        if(i%2==0){
        printf("%d ", i*i);
    }
}
    return 0;
}*/

//5
/*#include<stdio.h>
int main(){
    int n, factorial=1;
    printf("enter the number:");
    scanf("%d", &n);
    for (int i=1; i<=n; i++){
        factorial = factorial *i;
    }
        printf("%d ", factorial);
    return 0;
}*/

//6
/*#include<stdio.h>
int main(){
    int n, count=0;
    printf("enter the number:");
    scanf("%d", &n);
    while(n!=0){
        n=n/10;
        count++;
}
printf("the number of digits is %d", count);
    return 0;
}*/

//7
/*#include<stdio.h>
int main(){
    int n, rev=0, r;
    printf("enter the number:");
    scanf("%d", &n);
    while(n!=0){
        r= n%10;
        rev = rev*10 + r;
        n=n/10;
        
}
printf("the reverse of digits is %d", rev);
    return 0;
}*/

//8
/*#include<stdio.h>
int main(){
    int n, rev=0, r;
    printf("enter the number:");
    scanf("%d", &n);
    int original =n;
    while(n!=0){
        r= n%10;
        rev = rev*10 + r;
        n=n/10;
}
if(original==rev){
    printf("palindrome number");
}
else{
    printf("not palindrome");
}
    return 0;
}*/

//9
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the number\n");
    scanf("%d", &n);
    for(int i=1; i<=20; i++){
        printf("%d X %d = %d\n",n ,i, n*i);
    }
    return 0;
}*/

//11
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    for(int i=2; i<n; i++){
        if(n==1){
            printf("neither prime nor composite:");
        }
        if(n%i==0){
            printf("composite number");
            break;
        }
        else{
            printf("prime number:");
            break;
        }
    }
    return 0;
}*/

//pascals triangle
/*#include<stdio.h>
int fact(int n){
    int fact =1;
    for(int i=1; i<=n; i++){
        fact = fact *i;
    }
    return fact;
}
int pnc(int n, int r){
    int pnc = fact(n)/(fact(n-r)*fact(r));
    return pnc;
}
int main(){
    int n;
    printf("enter n:");
    scanf("%d", &n);
    for(int i=0; i<=n; i++){
        for(int j=0; j<=i; j++){
            int icj= pnc(i,j);
            printf("%d ", icj);
        }
        printf("\n");
    }
    return 0;
    
}*/

/*#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d", &n);
    for(int i=0; i<=n; i++){
        int first =1;
        for(int j=0;j<=i;j++){
            printf("%d ", first);
            first =first*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int n, place=1;
    printf("enter the number:");
    scanf("%d" ,&n);
    int r, rev=0;
    while(n!=0){
         r= n%2;
         rev= rev + r*place;
         place = place*10;
        n= n/2;
    }
    printf("the binary value of number is %d", rev);

return 0;

}*/

/*#include<stdio.h>
int main(){
    int n, rem, i=0;
    char hex[20];
    printf("enter a decimal number:");
    scanf("%d", &n);
    if(n==0){
        printf("hexadecimal=0");
        return 0;
    }
    while(n>0){
        rem = n%16;
        if(rem<10)
            hex[i]= rem +'0';
        else
        hex[i]= rem -10 +'A';
        i++;
        n= n/16;
    }
    printf("hexadecimal equivqlent =");
    for( i=i-1; i>=0; i--){
        printf("%c", hex[i]);
    }
    return 0;

}*/

//fibonacci series
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
int c, a=0, b=1;
for(int i=1; i<=n; i++){
    printf("%d ",a);
    c=a+b;
    a=b;
    b=c;
}
return 0;
}*/

//armstrong number
#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    int sum=0, rem;
    int temp =n;
    while(n>0){
        rem= n%10;
        sum = sum + rem*rem*rem;
        n= n/10;
    }
    if(sum == temp){
        printf("palindrome");
    }
    else{
        printf("not palindrome");
    }
    return 0;
    
}
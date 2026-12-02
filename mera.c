/*
#include<stdio.h>
int main(){
    int n = 7;
    int arr[7] = {23,14,56,89,43,24,93};
    printf("Unsorted array \n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\nsorted array \n");
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1; j++){
            if(arr[j]<arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}*/

/* 1 #include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    if(n>0){
        printf("positive number");
    }
    else if(n<0){
        printf("negative number");
    }
    else{
        printf("zero");
    }
    return 0;
}*/

/* 2#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    if(n%5==0 && n%11==0){
        printf("divisible");
    }
    else{
        printf("not divisible");
    }
    return 0;
}*/

/* 3
#include<stdio.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    if(n%2==0){
        printf("even number");
    }
    else{
        printf("odd number");
    }
    return 0;
}*/

/* 4 #include<stdio.h>
int main(){
    char n;
    printf("enter the character:");
    scanf("%c", &n);
    if(n=='a'|| n=='e'|| n=='i'||n=='o'|| n=='u'||n=='A'|| n=='E'||n=='I'|| n=='O'|| n=='U'){
        printf("vowels");
    }
    else{
        printf("consonant");
    }
    return 0;
}*/

/* 5 #include<stdio.h>
int main(){
    char n;
    printf("enter the number:");
    scanf("%d", &n);
    if(n==1|| n==3|| n==5||n==7|| n==8||n==10|| n==12){
        printf("number of days are 31");
    }
    if(n==4|| n==6|| n==11||n==9){
        printf("number of days are 30");
    }
    else{
        printf("number of days are 29/28");
    }
    return 0;
}*/

/* 7
#include<stdio.h>
int main(){
    int n1, n2, n3;
    printf("enter the angle 1:");
    scanf("%d", &n1);
    printf("enter the angle 2:");
    scanf("%d", &n2);
        printf("enter the angle 3:");
    scanf("%d", &n3);
    if(n1 + n2+ n3==180){
        printf("valid triangle");
    }
    else{
        printf("invalid triangle");
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int n1, n2, n3;
    printf("enter the side 1:");
    scanf("%d", &n1);
    printf("enter the side 2:");
    scanf("%d", &n2);
        printf("enter the side 3:");
    scanf("%d", &n3);
    if(n1==n2==n3){
        printf("equlateral triangle");
    }
    if(n1!=n2&&n2!=n3&& n1!=n3){
        printf("scalene triangle");
    }
    else{
        printf("isoceles triangle");
    }
    return 0;
}*/

/* 11
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    if(n==1){
        printf("monday");
    }
    if(n==2){
        printf("tuesday");
    }
    if(n==3){
        printf("wednesday");
    }
    if(n==4){
        printf("thursday");
    }
    if(n==5){
        printf("friday");
    }
    if(n==6){
        printf("saturday");
    }
    if(n==7){
        printf("sunday");
    }
    else{
        printf("default");
    }
}*/

//12
/*#include<stdio.h>
#include<math.h>
int main(){
    int A, n, P, r;
    printf("Enter the year:\n");
    scanf("%d", &n);
    printf("Enter the principal amount:\n");
    scanf("%d", &P);
    printf("Enter the rate:\n");
    scanf("%d", &r);
    int x = pow((1+r),n);
    A= P*x;
    printf("A = %d", A);
    return 0;
}*/
/*
#include<stdio.h>
int main(){
    int a, b;
    int x;
    printf("enter first number:\n");
    scanf("%d", &a);
     printf("enter second number:\n");
    scanf("%d", &b);
    printf("enter the operator\n");
    scanf("%d", &x);
    switch (x)
    {
    case 1:
        printf("thse sum is %d", a+b);
        break;
        case 2:
        printf("the difference is %d", a-b);
        break;
        case 3:
        printf("the multiplication is %d", a*b);
        break;
        case 4:
        printf("thse qutio is %d", a/b);
        break;
        case 5:
        printf("thse remainder is %d", a%b);
        break;
    default:
    printf("invalid operator");
        break;
    }

}*/

#include<stdio.h>
int main(){
    int n;
    printf("enter the number");
    scanf("%d", &n);
    int a;
    for(int i=1; i<=n; i++){
        a=i;
        for(int j=1; j<=i; j++){
            printf("%d ", a);
            a--;
        }
        printf("\n");
        
    }
    return 0;
}

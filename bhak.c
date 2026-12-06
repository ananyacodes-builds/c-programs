/*#include<stdio.h>
int main(){
    int n, sum =0;
    printf("Enter the number:");
    scanf("%d", &n);
    int arr[n];
    int*p= arr;
    printf("enter the elements");
    for(int i=0; i<n; i++){
        scanf("%d", (p+i));
    }
    for(int i=0; i<n; i++){
        printf("%d ", *(p+i));
    }
    printf("\n");
    for(int i=0; i<n; i++){
        sum = sum + *(p+i);
    }
     float average = sum/n;
     printf("The sum of array is %d \n", sum);
     printf("The average of array is %f", average);
     return 0;
}*/

/* 3
#include<stdio.h>
int main(){
    int length=0;
    char *p;
    char ch[50] = "ANANYA";
    p= ch;
    while(*p !='\0'){
        length++;
        p++;
    }
    printf("the length of string is %d", length);
    return 0;
}*/
/*#include<stdio.h>
int main(){
    char ch[10]= "ANANYA";
    char *p= ch;
    int count =0;
    while(*p!='\0'){
        count++;
        p++;
    }
    printf("the lenghth of string is %d", count);
    return 0;

}*/

/*#include<stdio.h>
int main(){
    char ch[50]= "hello";
    char bh[50];
    int i=0;
    char *p= ch;
    while(*p!='\0'){
        bh[i]=ch[i];
        p++;
        i++;
    }
    printf("the value of string is %s", bh);
    return 0;
}*/

/*#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    int arr[n], max =INT_MIN, min =INT_MAX;
    int *p = arr;
    for(int i=0; i<n ; i++){
        scanf("%d", p+i);
    }
    for(int i=0; i<n; i++){
        printf("%d ", *(p+i));
    }
    printf("\n");
    for(int i=0; i<n; i++){
        if(max<*(p+i)){
            max= *(p+i);
        }
        if(min>*(p+i)){
            min = *(p+i);
        }
    }
    printf("the max element is %d\n ", max);
    printf("the min element is %d", min);
    return 0;
}*/




/*#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    for(int i=5; i>=0; i--){
        printf("%d ", arr[i]);
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int brr[6];
    for(int i=0; i<6; i++){
        brr[i] = arr[i];
    }
    for(int i=0; i<6; i++){
        printf("%d ",brr[i]);
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[]= {4, 6,20,25,40};
    int min=arr[0];
    int max=arr[0];
    for(int i=0; i<5; i++){
        if(max<arr[i]){
            max=arr[i];
        }
        else if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("largest element is %d\n", max);
    printf("smallest element is %d",min);
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[]={2,4,6,8,0};
    int temp=arr[0];
    arr[0]=arr[4];
    arr[4]=temp;
    for(int i=0; i<5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[]={ 24,12,13,25,9,21,15};
    int i=0, j=6;
    while(i<j){
            if(arr[i]<arr[j]){
                arr[i]=arr[j];
            }
            i++;
            j--;
        }
    for(int i=0; i<7; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}*/

#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int n,i;
    printf("enter the element and index:");
    scanf("%d %d", &n, &i);
    arr[i]=n;
    for(int i=0; i<6; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

/*#include<stdio.h>
int main(){
    int arr[2][2]= {1,2,3,4};
    int brr[2][2]={5,6,7,8};
    int res[2][2];
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            res[i][j] = arr[i][j] + brr[i][j];
        }
    }
    for(int i=0;i<2; i++){
        for(int j=0; j<2; j++){
            printf("%d ", res[i][j]);
        }
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[6] = {2,4,6,8,10,12};
    for(int i=0; i<6; i++){
        arr[i] = arr[i+1];
        printf("%d ", arr[i]);
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[3][3]={1,2,3,4,5,6,7,8,9};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int arr[6] = {5,3,8,6,9,1};
     for(int i=0; i<6; i++){
        printf("%d ", arr[i]);
    }
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(arr[j]>arr[j+1]){
                int temp =arr[j];
                arr[j] =arr[j+1];
                arr[j+1] =temp;
            }
        }
    }
    printf("\n");
    for(int i=0; i<6; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}*/
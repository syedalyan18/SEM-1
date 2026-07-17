#include <stdio.h>
int main() {
    //Leet Code 2
    //2n elements problem
    int arr[10];
    int resultArr[10];
    int n,m;
    int i;
    printf("Enter the no of elements of 2n array: ");
    scanf("%d",&n);
    m=n*2;
    printf("Enter the elements of 2n array: ");
    for(i=0;i<m;i++){
        scanf("%d",&arr[i]);
    }
     for(i=0;i<n;i++){
        resultArr[2*i]=arr[i];
        resultArr[2*i+1]=arr[i+n];
        }
        
    for(i=0;i<m;i++){
        printf("%d ",resultArr[i]);
    }
    
}
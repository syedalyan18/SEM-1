#include <stdio.h>
int main() {
    //Leet Code 3
    //Transform array by pyrity problem
    int arr[10];int n;
    int i,j,temp;
    printf("Enter the no of elements of array: ");
    scanf("%d",&n);
    printf("Enter the elements of an array: ");
    
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
       for(i=0;i<n;i++){
           if(arr[i]%2==1){
            arr[i]=1;
           } else{
            arr[i]=0;
            }
         }
           for(i=0;i<n-1;i++){
            for(j=0;j<n-i-1;j++){
             if(arr[j]>arr[j+1]){
             temp=arr[j];
             arr[j]=arr[j+1];
             arr[j+1]=temp;
         } 
        }
    }
     
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
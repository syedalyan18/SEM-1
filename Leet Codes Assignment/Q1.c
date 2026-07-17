#include <stdio.h>
int main() {
    //Leet Code 1
    //Runnig sum of 1D array
 int arr[5],i;
 int n;
 printf("Enter the no of elements of array:");
 scanf("%d",&n);
 printf("Enter an array:");

   for(i=0;i<n;i++){
   scanf("%d",&arr[i]);
    }
      for(i=0;i<n;i++){
      arr[i+1]=arr[i]+arr[i+1];
       }
        for(i=0;i<n;i++){
         printf("%d ",arr[i]);
         }
   return 0;
}
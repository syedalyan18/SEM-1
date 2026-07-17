#include<stdio.h>
int main(){
    //Practice question for leet codes
    float tempInCelsius,tempInFahrenheit,tempInKelvin;
    printf("Enter the non negative temperature in celsius: ");
    scanf("%f",&tempInCelsius);
    
    tempInKelvin=tempInCelsius + 273.15;
    tempInFahrenheit=tempInCelsius*1.80 + 32.00;
    float arr[2]={tempInKelvin, tempInFahrenheit};
    int i;
 
    for(i=0;i<2;i++){
        printf("%.2f ",arr[i]);
    }
}
#include<stdio.h>
struct com{
    int real;
    int complex;
}com[50];
int complex_sum(float a,float b);
int main(){
    float a,b,c,d;
    printf("Please enter the real part of first complex number:");
    scanf("%f",&a);
    printf("Please enter the imaginary part of first complex number:");
    scanf("%f",&b);
    printf("Please enter the real part of second complex number:");
    scanf("%f",&c);
    printf("Please enter the imaginary part of second complex number:");
    scanf("%f",&d);
    com[1].real=a;
    com[2].real=c;
    com[1].complex=b;
    com[2].complex=d;
    com[3].real=complex_sum(com[1].real,com[2].real);
    com[3].complex=complex_sum(com[1].complex,com[2].complex);
    printf("The anser in complex number is %d+(i%d)",com[3].real,com[3].complex);
    return 0;
}
int complex_sum(float a,float b){
    int s;
    s=a+b;
    return s;
}


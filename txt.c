#include<stdio.h>
float temp(float a);
float tem(float a);
int main(){
    int b;
    float a;
    printf("Please tell me in which parameter are you entering the tempretuare:\n");
    printf("1.Celcius\t2.Ferenhite\n");
    scanf("%d",&b);
    switch(b){
    case 1:printf("Please enter your tempretuare in celsius:\n"); 
            scanf("%f",&a);
            temp(a);
            printf("Your tempreture in ferenhir is %f\n",temp(a));
            break;
    case 2:printf("Please enter your tempretuare in Ferenhite:\n");
            scanf("%f",&a);
            printf("Your tempreture in ferenhir is %f\n",tem(a));
            break;
    default:printf("Invalid Input");
}
    return 0;
}
float temp(float a){
    float s;
    s=((9*a)/5)+32;
    return s;
}
float tem(float a){
    float u;
    u=((a-32)*5)/9;
    return u;
}

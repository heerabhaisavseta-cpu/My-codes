#include<stdio.h>
#include<math.h>
int a,l,b,r;
float x,y,z;
void area(int a,int l,int b,int r);
int main(){
    printf("Please enter the value of side of square:");
    scanf("%d",&a);
    printf("Please enter the value of length and bredth respectively:");
    scanf("%d %d",&l,&b);
    printf("Please enter the value of radius for circle:");
    scanf("%d",&r);
    area(a,l,b,r);
    return 0;
}
void area(int a,int l,int b,int r){
    x=pow(a,2);
    y=l*b;
    z=3.141592*pow(r,2);
    printf("Area of square ia %f\n",x);
    printf("Area of rectangle is %f\n",y);
    printf("Area of circle is %f\n",z);
}
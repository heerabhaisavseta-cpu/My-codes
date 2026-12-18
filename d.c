#include<stdio.h>
float mark(float a,float d);
float y(float b,float e);
float o(float c,float f);
int main(){
    int a,b,c,d,e,f;
    printf("please enter your marks of mathematics:\n");
    scanf("%f",&a);
    printf("Please enter the total marks of mathematics:\n");
    scanf("%f",&d);
    printf("please enter your marks of science:\n");
    scanf("%f",&b);
    printf("Please enter the total marks of science:\n");
    scanf("%f",&e);
    printf("please enter your marks of sanskrit:\n");
    scanf("%f",&c);
    printf("Please enter the total marks of sanskrit:\n");
    scanf("%f",&f);
    printf("Your percentage in mathematics is %f\n",mark(a,d));
    printf("Your percentage in science is %f\n",y(b,e));
    printf("Your percentage in sanskrit is %f\n",o(c,f));
    return 0;
}
float mark(float a,float d){
    float s;
    s=(a/d)*100;
    return s;
}
float y(float b,float e){
    float g;
    g=(b/e)*100;
    return g;
}
float o(float c,float f){
    float w;
    w=(c/f)*100;
    return w;
}
#include<stdio.h>
#include<string.h>
int t=0,p=0;
int r(){
    printf("Please enter the number of employes:\n");
    scanf("%d",&t);
    return 0;
}
struct emp{
    char name[50];
    int id;
    float DA;
    float HRA;
    float bs;
    float ts;
}e[50];
int main(){
    r();
    float max=0;
    for(int i=1;i<=t;i++){
        printf("Please enter how many characters your name have:\n");
        scanf("%d",&p);
        printf("Please enter your name:\n");
        for(int j=0;j<p;j++){
            scanf(" %c", &e[i].name[j]);
        }
        e[i].name[p]='\0';
    }
    for(int i=1;i<=t;i++){
        printf("Please enter your id:");
        scanf("%d",&e[i].id);
    } 
    for(int i=1;i<=t;i++){
        printf("Please enter your base salary:");
        scanf("%f",&e[i].bs); 
    }
    for(int i=1;i<=t;i++){
        e[i].DA=(0.5*e[i].bs); 
    }
    for(int i=1;i<=t;i++){
    e[i].HRA=(0.1*e[i].bs); 
    }
    for(int i=1;i<=t;i++){
        e[i].ts=e[i].DA+e[i].HRA+e[i].bs; 
    }
    for(int i=1;i<=t;i++){
        printf("Total salary of emp%d is %f\n",i,e[i].ts);
    }
    for(int i=0;i<=t;i++){
       if(max<e[i].ts){
        max=e[i].ts;
       }else{
        continue;
       }
    }
    printf("The maximum salary from this employees are %f",max);
    return 0;
}
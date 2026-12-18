This is my code for calculating marks of 5 students and then calculating the average of marks of subject cp 
```c
#include<stdio.h>
int main(){
    int i,j,n,sum1=0,sum2=0,sum3=0,sum4=0,sum5=0;
    float s=0;
    int std0[4];
    int std1[4];
    int std2[4];
    int std3[4];
    int std4[4];
    int arr[4];
    for(i=0;i<=4;i++){
        printf("Marks for the student %d\n",i+1);
        for(j=0;j<=3;j++){
           switch(j){
            case 0:printf("Enter the marks for CS:");
            break;
            case 1:printf("Enter the marks for CP:");
            break;
            case 2:printf("Enter the marks for MATHS:");
            break;
            case 3:printf("Enter the marks for PHYSICS:");
            break;
            default:printf("Wrong number\n");
            break;
           }
            scanf("%d",&arr[j]);
           
           if(i==0){
            std0[j]=arr[j];
           }
           else if(i==1){
           std1[j]=arr[j];
           }
           else if(i==2){
           std2[j]=arr[j];
           }
           else if(i==3){
           std3[j]=arr[j];
           }
           else if (i==4){
            std4[j]=arr[j];
           }
           if(j==2){
            s=s+arr[j];
           }
         }
        for(n=0;n<=4;n++){
           if(i==0){
            sum1=sum1+arr[n];
           }
           else if(i==1){
            sum2=sum2+arr[n];
           }
           else if(i==2){
            sum3=sum3+arr[n];
           }
           else if(i==3){
           sum4=sum4+arr[n];
           }
           else if (i==4){
             sum5=sum5+arr[n];
           }
        }
    }

        for(n=0;n<=4;n++){
           if(n==0){
            printf("Marks of student %d is %d\n",n+1,sum1-1);
           }
           else if(n==1){
              printf("Marks of student %d is %d\n",n+1,sum2-1);
           }
           else if(n==2){
              printf("Marks of student %d is %d\n",n+1,sum3-1);
           }
           else if(n==3){
             printf("Marks of student %d is %d\n",n+1,sum4-1);
           }
           else if (n==4){
               printf("Marks of student %d is %d\n",n+1,sum5-1);
           }
        }
        printf("Average of CP of given 5 student is: %f",s);
    return 0;
    }
    

#include<stdio.h>
int main(){
    int i,j,sum1=0,sum2=0,sum3=0,sum4=0,sum5=0;
    int arr[5][4];
    for (i=0;i<=4;i++){
        for(j=0;j<=3;j++){
            if(i==0){
            printf("Enter the marks of student 1\n");
        }
        if(i==1){
            printf("Enter the marks of student 2\n");
        }
        if(i==2){
            printf("Enter the marks of student 3\n");
        }
        if(i==3){
            printf("Enter the marks of student 4\n");
        }
        if(i==4){
            printf("Enter the marks of student 5\n");
        }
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
           scanf("%d",&arr[i][j]);
           if(i==0){
            if(arr[0][j]>100){
                printf("wrong marks\n");
                break;
            }
            sum1=sum1+arr[0][j];
           }
            if(i==1){
                 if(arr[1][j]>100){
                printf("wrong marks\n");
                break;
            }
            sum2=sum2+arr[1][j];
           }
            if(i==2){
                 if(arr[2][j]>100){
                printf("wrong marks\n");
                break;
            }
            sum3=sum3+arr[2][j];
           }
            if(i==3){
                 if(arr[3][j]>100){
                printf("wrong marks\n");
                break;
            }
            sum4=sum4+arr[3][j];
           }
            if(i==4){
                 if(arr[4][j]>100){
                printf("wrong marks\n");
                break;
            }
            sum5=sum5+arr[4][j];
           }
        }
        if(i==0){
            printf("Marks of student 1 is %d\n",sum1);
        }
        if(i==1){
            printf("Marks of student 2 is %d\n",sum2);
        }
        if(i==2){
            printf("Marks of student 3 is %d\n",sum3);
        }
        if(i==3){
            printf("Marks of student 4 is %d\n",sum4);
        }
        if(i==4){
            printf("Marks of student 5 is %d\n",sum5);
        }
    }    
        int avg=0,n=0; 
        for(j=0;j<=0;j++){
            for(i=0;i<=4;i++){
                n=n+arr[i][0];
            }
        }
        avg=n/4;
        printf("average of CP of all students are %d",avg);
        return 0;
}
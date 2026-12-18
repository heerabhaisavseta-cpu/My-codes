#include<stdio.h>
int main(){
    int i,j,n,k,l,g;
    printf("Welcome Please enter your password to proceed\n");
    scanf("%d",&n);
    printf("Please select your route no. for travel from the list given below\n");
    printf("1 = Rajkot to Ahmedabad\n");
    printf("2 = Gandhinagar to Ahmedabad\n");
    printf("3 = Surat to Ahmedabad\n");
    printf("4 = Kutch to Ahmedabad\n");
    printf("5 = Morbi to Ahmedabad\n");
    scanf("%d",&k);
    switch(k){
        case 1:for(i=1;i<=10;i++){
                for(j=1;j<=4;j++){
                  if(j==1) printf("|");
                  if((i==1 || i==10) && (j==2 || j==3)) printf("--");
                  else if(j==2 || j==3) printf("0 ");
                  if(j==4) printf("|");
                }
                printf("\n");
                }
                break;
        case 2:for(i=1;i<=10;i++){
                for(j=1;j<=4;j++){
                  if(j==1) printf("|");
                  if((i==1 || i==10) && (j==2 || j==3)) printf("--");
                  else if(j==2 || j==3) printf("0 ");
                  if(j==4) printf("|");
                }
                printf("\n");
                }
                break;
        case 3:for(i=1;i<=10;i++){
                for(j=1;j<=4;j++){
                  if(j==1) printf("|");
                  if((i==1 || i==10) && (j==2 || j==3)) printf("--");
                  else if(j==2 || j==3) printf("0 ");
                  if(j==4) printf("|");
                }
                printf("\n");
                }
                break;
        case 4:for(i=1;i<=10;i++){
                for(j=1;j<=4;j++){
                  if(j==1) printf("|");
                  if((i==1 || i==10) && (j==2 || j==3)) printf("--");
                  else if(j==2 || j==3) printf("0 ");
                  if(j==4) printf("|");
                }
                printf("\n");
                }
                break;
        case 5:for(i=1;i<=10;i++){
                for(j=1;j<=4;j++){
                  if(j==1) printf("|");
                  if((i==1 || i==10) && (j==2 || j==3)) printf("--");
                  else if(j==2 || j==3) printf("0 ");
                  if(j==4) printf("|");
                }
                printf("\n");
                }
                break;
        default:printf("Wrong number");      
            
      }
      printf("Do you want t book a ticket\n1.Yes\t2.No");
      scanf("%d",&l);
      if(l==1){
        printf("Please enter your seat number given below with their position\n11\t12\n21\t22\n31\t32\n41\t42\n51\t52\n61\t62\n71\t72\n81\t82\n");
        scanf("%d",&g);
        if(g==11){
          for(i=1;i<=10;i++){
          for(j=1;j<=4;j++){
        if(j==1 || j==4)
            printf("|");
        else {                     
            if(i==1 || i==10) printf("--");
            else if(i==2 && j==2) printf("1 ");
            else printf("0 ");
        }
      }
         printf("\n");
         

    }
  }
  
        
      }
      else{
        printf("\"Thank You\"");
      }
      
}
    

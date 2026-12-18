#include<stdio.h>
int main(){
    FILE *file = fopen("1.txt","a");

    if(file==NULL){
        printf("File could not been opened\n");
        return 1;
    }
    fprintf(file,"\nMy name is raj");
    fclose(file);
    return 0;
}
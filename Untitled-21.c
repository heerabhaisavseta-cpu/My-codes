#include<stdio.h>
int main(){
    FILE *file = fopen("C:/Users/Dell/Desktop/file1.txt","r");

    if(file==NULL){
        printf("File could not been opened\n");
        return 1;
    }
    return 0;
}
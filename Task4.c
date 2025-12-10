#include <stdio.h>

int main(){

    int num[] = {9, 4, 4, 0, 2, 6};

    for(int i=0; i<6; i++){
        printf("%d ", num[i]);
    }

    printf("\n");

    for(int i=0; i<6; i++){
        if(num[i] != 0){
            printf("%d ", num[i]);
        }
    }
    
    for(int i=0; i<6; i++){
        if(num[i] == 0){
            printf("%d ", num[i]);
        }
    }

    return 0;
}
#include <stdio.h>
#include <string.h>

int main(){

    char arr[] = {'H', 'e', 'l', 'l', 'o'};
    int n = sizeof(arr);

    for(int i=0 ;i<n; i++){
        printf("%c ", arr[i]);
    }

    printf("\n");

    for(int i=n-1; i>=0; i--){
        printf("%c ", arr[i]);
    }




    return 0;
}
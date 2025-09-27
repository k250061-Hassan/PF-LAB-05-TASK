#include <stdio.h>

int main(){

    int permission;
    printf("Enter permission values (1 for READ, 2 for WRITE and 4 for EXECUTE)");
    scanf("%d", &permission);

    if((permission & 4) == 4){
        printf("Access Granted: Full Control\n");
    }
    else{
        if((permission & 3) == 3 ){ // 1 | 2 = 3,  input: 3
            printf("Access Granted: Read and Write");
        }
        else if((permission & 1) == 1){
            printf("Access Granted: Read Only");
        }
        else{
            printf("Access Denied");
        }
    }



    return 0;
}
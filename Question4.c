#include <stdio.h>
#include <string.h>
int main(){

    char username[20];
    char password[20];

    printf("Enter your username: ");
    scanf("%s", &username);

    if (strcmp(username, "hassanali@2025") == 0)
    {
        printf("Enter your password: ");
        scanf("%s", &password);

        if(strcmp(password, "Hassan@2025") == 0){
            printf("You are logged in. Click to Continue!");
        }
        else{
            printf("Incorrect Password!");
        }
    }
    else{
        printf("Username not found!");
    }
    


    return 0;
}
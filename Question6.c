#include <stdio.h>
int main(){

    int room, action;
    printf("What kind of room is this? (1 for 'living room' and 2 for 'kitchen')");
    scanf("%d", &room);
    switch(room){
        case 1: 
        printf("Which action is required? (1 for 'light' and 2 for 'thermostat')");
        scanf("%d", &action);
        
        switch(action){
            case 1: printf("Adjusting ambient lighting.");break;
            case 2: printf("Setting living room temperature.");break;
            default: printf("Invalid action!");break;
        }break;

        case 2: 
        printf("Which action is required? (1 for 'light' and 2 for 'thermostat')");
        scanf("%d", &action);
        
        switch(action){
            case 1: printf("Turning on bright task lighting.");break;
            case 2: printf("Setting kitchen temperature.");break;
            default: printf("Invalid action!");break;
        }break;

        default: printf("Invalid room!");break;

    }



    return 0;
}
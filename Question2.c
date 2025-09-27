#include<stdio.h>
int main(){

    int power;
    char color;

    printf("Power on or off? (1 for on and 0 for off)\n");
    scanf("%d", &power);

    switch(power){
        case 1: 

        printf("What's the color of light? (r for red, y for yellow, g for green)\n");
        scanf("%s", &color);
        if (color == 'r')
        {
            printf("STOP!");
        }
        else if (color == 'y')
        {
            printf("CAUTION!");
        }
        else if (color == 'g')
        {
            printf("GO!");
        } 
        else{
            printf("Invalid Color!");
        }
        break;

        case 0: printf("Signal OFF!");break;

        default: printf("Invalid Option");break;

    }



    return 0;
}
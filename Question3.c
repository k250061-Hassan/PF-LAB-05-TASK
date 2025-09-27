#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter value of a, b and c: ");
    scanf("%d %d %d", &a,&b,&c);

    int disc = (b*b) - (4*a*c); 

    if(disc > 0){
        printf("Two real roots!");
    }
    else if(disc < 0){
        printf("Imaginary roots");
    }
    else{
        printf("One real root!");
    }


    return 0;
}

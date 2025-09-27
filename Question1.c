#include<stdio.h>
int main(){

        int age;
        printf("Enter your age: ");
        scanf("%d", &age);

        if (age>1 && age<=5)
        {
            printf("Enjoy the free ticket!");
        }
        else if(age>5 && age<=65)
        {
            printf("Your ticket is standard!");
        }
        else if(age>65 && age<100)
        {
            printf("You get a discount!");
        }
        else{
            printf("Invalid age!");
        }
        



    return 0;
}
#include <stdio.h>
int main(){

    int prerequisite; 
    int course;

    printf("Have you completed the prerequisite? (1 for 'yes' and 0 for 'no')");
    scanf("%d", &prerequisite);

    switch(prerequisite){

        case 1: printf("Is the course full or not? (1 for 'no' and 0 for 'yes')");
                scanf("%d", &course);

                switch(course){

                    case 1: printf("Enrolled Successfully!");break;
                    case 0: printf("Cannot enroll: course is full!");break;
                    default: printf("Invalid Option!");break;
                    
                }break;
        
        case 0:
                printf("Is the course full or not? (1 for 'no' and 0 for 'yes')");
                scanf("%d", &course);
        
        switch(course){
            case 1: printf("Cannot Enroll: Prerequisite Missing!");break;
            case 0: printf("Cannot Enroll: Prerequisite missing and course full!");break;
            default: printf("Invalid Option!");break;
        }break;
        



        default: printf("Invalid Option!");break;
    }


    return 0;
}
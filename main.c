#include <stdio.h>

int main(void){
    typedef char string[50] ;
    typedef enum { A , B , C , S, F } Grade ;
    typedef struct {string name ; int age ; float marks[3] ; Grade the_final_grade ;} students ;
    
    students Gotukola_class[5] = {{"Vinuki" , 21 ,{81,92, 87} , A },{"Betha" , 24 , {62,68,71}, A}, {"Vaani" , 23 , {54,61,48}, A}, {"Neo" , 17 , {63,38.86} , A}, {"Hana", 42 , {32,94,53}, A}};
    float avrg_mrk  = 0 ;
    int i = 0 ;
    int size = sizeof(Gotukola_class)/sizeof(Gotukola_class[0]);
    

    for (i = 0 ; i < size ; i++){
        avrg_mrk  = (Gotukola_class[i].marks[0] + Gotukola_class[i].marks[1] +  Gotukola_class[i].marks[2])/3.0 ;
        printf("%s ,your age is %d. Your average is %.2f.\n" ,Gotukola_class[i].name, Gotukola_class[i].age , avrg_mrk );    

        if (avrg_mrk >= 75){
            Gotukola_class[i].the_final_grade = A ;
            
            
        }
        else if (avrg_mrk >= 65){
            Gotukola_class[i].the_final_grade = B ;
            
        }
        else if (avrg_mrk >= 55){
            Gotukola_class[i].the_final_grade = C ;
        }
        else if (avrg_mrk >= 35){
            Gotukola_class[i].the_final_grade = S ;
        }
        else {
            Gotukola_class[i].the_final_grade = F ;
        }

        switch(Gotukola_class[i].the_final_grade){
            case A :
                printf("You got an A !!\n");
                break ;
            case B :
                printf("You got a B !!\n");
                break ;
            case C :
                printf("You got a C !!\n");
                break ;
            case S :
                printf("You got an S !!\n");
                break ;
            case F :
                printf("You got a F !!\n");
                break ;
        }
    printf("\n");

    }
     
    
    return 0 ;
}
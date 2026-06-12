#include <stdlib.h>
#include "calcul.h"
#include<stdio.h>
void gestion(char *calc,char *arg_a, char *arg_b,int *nombre_argument){
    float a,b;
    if ( *nombre_argument == 4)
    {
        a= atof(arg_a);
        b=atof(arg_b);
        if ((*calc)== '+')
            addition(&a,&b);
        else if ((*calc)== '-')
            soustraction(&a,&b);
        else if ((*calc)== '.' )
            multiplication(&a,&b);
        else if ((*calc)== '/' )
            division(&a,&b);
    }
    else{


        printf("Vous n'avez pas mis le bon nombre d'argument\n");
        exit (0);
    }

}

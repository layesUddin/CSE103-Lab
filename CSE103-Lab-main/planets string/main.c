#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *planets[]={"mercury","jupitar","earth","saturn","mars","neptune","pluto","venus","urenus"};
   // char *t=planets;
    int i=0;

    for(i=0;i<9;i++){
        if(planets[i][0]=='m'){
            printf("%s planet starts with M\n",planets[i]);
            i++;
        }
    }
    return 0;
}

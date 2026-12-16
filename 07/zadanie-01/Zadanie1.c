#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand((unsigned int)time(NULL));
    int secret_nr=rand()%100+1;
    int nr=0;
    int i=1;

    printf("Sprobuj zgadnac liczbe od 1 do 100\n");
    do{
        printf("Proba %d: ",i);
        scanf("%d",&nr);
        if(nr<1||nr>100){
            printf("Liczba poza zakresem\n");
        }
        else if(nr<secret_nr){
            printf("Wieksza\n");
            i++;
        }
        else if(nr>secret_nr){
            printf("Mniejsza\n");
            i++;
        }
    }
    while(nr!=secret_nr);
    printf("\nTrafiono; liczba prob: %d",i);
    return 0;
}
#include<stdio.h>
#include <stdlib.h>
#include <time.h>

int hint(char kod[],char nr[]){
    int correct=0;
    int misplaced=0;
    int used_kod[4]={0};
    int used_nr[4]={0};
    for(int i=0;i<4;i++){
        if(nr[i]==kod[i]){
            correct++;
            used_kod[i]=1;
            used_nr[i]=1;
        }
    }
    for(int i=0;i<4;i++){
        if(used_nr[i]==1){
            continue;
        }
        for(int k=0;k<4;k++){
            if(used_kod[k]==0&&nr[i]==kod[k]){
                misplaced++;
                used_kod[k]=1;
                used_nr[i]=1;
                break;
            }
        }
    }
    printf("%d | %d\n",correct,misplaced);
    if(correct==4){
        return 1;
    }
    return 0;
}

void code(int number,char kod[]){
    if(number<1000){
        if(number<100){
            if(number<10){
                kod[0]='0',kod[1]='0',kod[2]='0',kod[3]=number+'0';
            }
            else{
                kod[0]='0',kod[1]='0',kod[2]=number/10+'0',kod[3]=number%10+'0';
            }
        }
        else{
            kod[0]='0',kod[1]=number/100+'0',kod[2]=(number%100)/10+'0',kod[3]=number%10+'0';
        }
    }
    else{
        kod[0]=number/1000+'0',kod[1]=(number%1000)/100+'0',kod[2]=(number%100)/10+'0',kod[3]=number%10+'0';
    }
    kod[4] = '\0';
}

int main(){
    srand((unsigned int)time(NULL));
    int number=rand()%10000;
    char kod[5];
    code(number,kod);
    char nr[5];
    int i=0;
    int check=0;
    printf("Odgadnij kod do sejfu!\n");
    do{
        printf("Podaj kod: ");
        scanf("%4s",nr);
        check=hint(kod,nr);
        i++;
    }
    while(check==0);
    printf("Wygrano, liczba prob: %d",i);
    return 0;
}
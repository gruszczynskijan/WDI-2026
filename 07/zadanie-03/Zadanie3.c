#include <stdio.h>

enum Stan{NIEUZYTY,LEWA,PRAWA};

struct Odwaznik{
    int masy;
    enum Stan miejsce;
};

struct Odwaznik zestaw[4]={
    {1,NIEUZYTY},{3,NIEUZYTY},{9,NIEUZYTY},{27,NIEUZYTY}
};

int main(){
    int masa;
    int l=0;
    int p=0;
    do{
        printf("Podaj mase przedmiotu [1-40]g: ");
        scanf("%d",&masa);
    }
    while(masa<1||masa>40);
    for(int i=0;i<4;i++){
        if(masa%3==0){
            zestaw[i].miejsce=NIEUZYTY;
            masa=masa/3;
        }
        else if(masa%3==1){
            zestaw[i].miejsce=PRAWA;
            masa=(masa-1)/3;
            p++;
        }
        else if(masa%3==2){
            zestaw[i].miejsce=LEWA;
            masa=(masa+1)/3;
            l++;
        }
    }
    int count=0;
    printf("Lewa: ");
    if(l==0){
        printf("brak");
    }
    else{
        for(int i=0;i<4;i++){
            if(zestaw[i].miejsce==LEWA){
                printf("%d",zestaw[i].masy);
                count++;
                if(count<l){
                    printf(", ");
                }
            }
        }
    }
    count=0;
    printf("\nPrawa: ");
    if(p==0){
        printf("brak");
    }
    else{
        for(int i=0;i<4;i++){
            if(zestaw[i].miejsce==PRAWA){
                printf("%d",zestaw[i].masy);
                count++;
                if(count<p){
                    printf(", ");
                }
            }
        }
    }
    printf("\nLiczba odwaznikow: %d\n",l+p);
    
    return 0;
}
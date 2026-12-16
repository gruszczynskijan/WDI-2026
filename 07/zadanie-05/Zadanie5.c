#include <stdio.h>

int tab[12];
int n;
int cel_suma=0;
int wynik[6];
int found=0;

void szukaj(int ile,int ostatni,int akt_suma){
    if(ile==n/2){
        if(akt_suma==cel_suma){
            found=1;
            return;
        }
        return;
    }
    for(int i=ostatni+1;i<=n;i++){
        wynik[ile]=i;
        szukaj(ile+1,i,akt_suma+tab[i-1]);
        if (found==1){
            return;
        }
    }

}

int main(){
    int suma=0;
    do{
        printf("Podaj parzysta liczbe [2-12]: ");
        scanf("%d",&n);
    }
    while(n%2!=0||n<2||n>12);
    int i=0;
    while(i<n){
        printf("Podaj %d liczbe calkowita [1-30]: ",i+1);
        scanf("%d",&tab[i]);
        if(tab[i]>=1&&tab[i]<=30){
            i++;
        }
    }
    for(int k=0;k<n;k++){
        suma+=tab[k];
    }
    if(suma%2!=0){
        printf("brak\n");
        return 0;
    }
    else{
        cel_suma=suma/2;
    }

    wynik[0]=1;
    szukaj(1,1,tab[0]);

    if(found==1){
        for(int k=0;k<n/2;k++){
            printf(" %d",wynik[k]);
        }
        printf("\n");
    }
    else{
        printf("brak\n");
    }
    return 0;
}
#include <stdio.h>

int main(){
    int n;
    int cel;
    int kreg[30];
    int out[30];
    int found=0;

    do{
        printf("Podaj liczbe osob [2-30]: ");
        scanf("%d",&n);
    }
    while(n<2||n>30);
    do{
        printf("Podaj osobe do ocalenia [1-%d]: ",n);
        scanf("%d",&cel);
    }
    while(cel<1||cel>n);

    int wynik=0;
    for(int k=1;k<=n;k++){
        for(int i=0;i<n;i++){
            kreg[i]=1;
        }
        int p=0;
        for(int runda=0;runda<n-1;runda++){
            int odliczone=0;
            while(1){
                if(kreg[p]==1){
                    odliczone++;
                    if(odliczone==k){
                        break;
                    }
                }
                p=(p+1)%n;
            }
            kreg[p]=0;
            out[runda]=p+1;
            do {
                p=(p+1)%n;
            }
            while(kreg[p]==0);
        }
        if(p+1==cel){
            wynik=k;
            found=1;
            break;
        }
    }
    if(found==1){
        printf("Krok: %d\n",wynik);
        printf("Odpadaja:");
        for(int i=0;i<n-1;i++){
            printf(" %d",out[i]);
        }
        printf("\nPozostaje: %d\n",cel);
    }
    else
        printf("brak\n");
    
    return 0;
}
#include <stdio.h>

void pomocnafunkcija(int n){

    if(n==0){
        printf("0");
        return;
    }

    int k=0;

    for(int i=31;i>=0;i--){
        if(n&(1<<i)){
            printf("1");
            k=1;
        }
        else if(k){
            printf("0");
        }
    }
}



int funkcija(int n){

    int br=-1;
    int max=0;

    while(n){

        if(n&1){
            if(br>max){
                max=br;
            }
            br=0;
        }
        else if(br!=-1){
            br++;
        }
        n=n>>1;
    }
    return max;

}



int main(){

    int n;

    printf("enter number n: \n");
    scanf("%d", &n);

    pomocnafunkcija(n);
    printf("\n");

    printf("the largest number of consecutive zeros between two ones in the binary representation of a number: %d\n", funkcija(n));

    return 0;
}


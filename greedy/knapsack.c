#include <stdio.h>

int main(){

    int p[100];
    int w[100];
    float r[100];
    int i;
    int M = 100;
    int P = 0;
    

    printf("Enter the profit values");

    for (i = 0; i < 100; i++){
        scanf ("%d", &p[i]);
    }

    printf("Enter the weight values");

    for (i = 0; i < 100; i++){
        scanf ("%d", &w[i]);
    }

    for (i = 0; i < 100; i++){
        r[i] = (float)p[i]/w[i];
    }



    for (i = 0; i < 100; i++){
        if (M > 0 && M >= w[i]){
            M = M - w[i];
            P = P + p[i];
        }

        else{
            P = p[i] + ((float)M / w[i]);
        }
    }


}
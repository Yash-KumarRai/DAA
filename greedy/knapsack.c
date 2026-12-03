#include <stdio.h>

int main(){

    int p[100];
    int w[100];
    float r[100];
    int i, j, n, temp;
    float t;
    int M = 100;
    float P = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the profit values: ");

    for (i = 0; i < n; i++){
        scanf("%d", &p[i]);
    }

    printf("Enter the weight values: ");

    for (i = 0; i < n; i++){
        scanf("%d", &w[i]);
    }

    for (i = 0; i < n; i++){
        r[i] = (float)p[i]/w[i];
    }

    for (i = 0; i < n-1; i++){
        for (j = i+1; j < n; j++){
            if (r[i] < r[j]){
                t = r[i];
                r[i] = r[j];
                r[j] = t;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;

                temp = w[i];
                w[i] = w[j];
                w[j] = temp;
            }
        }
    }

    for (i = 0; i < n; i++){
        if (M > 0 && M >= w[i]){
            M = M - w[i];
            P = P + p[i];
        }

        else{
            P = P + p[i] * ((float)M / w[i]);
            break;
        }
    }

    printf("Maximum profit = %.2f\n", P);

    return 0;
}

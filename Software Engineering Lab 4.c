#include <stdio.h>

int main() {
    int score;

    while (1) {
        printf("Enter 0 or 1 to STOP\n");
        printf("Enter the NFL score: ");
        scanf("%d", &score);

        if (score <= 1)
            break;

        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);

        for (int i = 0; i <= score / 8; i++) {          
            for (int j = 0; j <= score / 7; j++) {      
                for (int k = 0; k <= score / 6; k++) {  
                    for (int l = 0; l <= score / 3; l++) {  
                        int remaining = score - (8*i + 7*j + 6*k + 3*l);
                        if (remaining >= 0 && remaining % 2 == 0) {
                            int m = remaining / 2;  
                            printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", i, j, k, l, m);
                        }
                    }
                }
            }
        }
    }

    return 0;
}
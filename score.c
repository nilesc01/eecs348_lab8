#include <stdio.h>

int main(void) {
    int score;
    char *scoreNames[5] = {"Safety", "FG", "TD", "TD + PAT", "TD + 2-pt"};

    // Prompt input
    printf("Enter an NFL score: ");
    scanf("%d", &score);

    while (score < 0) {
        printf("Invalid score. Please enter a non-negative integer: ");
        scanf("%d", &score);
    }

    int count = 0; // count combinations

    for (int a = 0; a * 2 <= score; a++) {
        for (int b = 0; b * 3 <= score; b++) {
            for (int c = 0; c * 6 <= score; c++) {
                for (int d = 0; d * 7 <= score; d++) {
                    for (int e = 0; e * 8 <= score; e++) {
                        int total = 2*a + 3*b + 6*c + 7*d + 8*e;
                        if (total == score) {
                            count++;
                            printf("%d x %s, %d x %s, %d x %s, %d x %s, %d x %s\n",
                                a, scoreNames[0],
                                b, scoreNames[1],
                                c, scoreNames[2],
                                d, scoreNames[3],
                                e, scoreNames[4]
                            );
                        }
                    }
                }
            }
        }
    }

    if (count == 0)
        printf("No combinations can produce the score %d.\n", score);

    return 0;
}
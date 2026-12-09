#include <stdio.h>

void sortDescendingRecursive(float scores[], int n) {
    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        if (scores[i] < scores[i + 1]) {
            float temp = scores[i];
            scores[i] = scores[i + 1];
            scores[i + 1] = temp;
        }
    }

    sortDescendingRecursive(scores, n - 1);
}

int main() {
    int n;

    printf("Enter the no. of students: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid no. of students\n");
        return 1;
    }

    float scores[n];

    printf("Enter the scores of %d students:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%f", &scores[i]);
    }

    sortDescendingRecursive(scores, n);

    printf("\n100m Race Result Sheet (Highest to Lowest)\n");

    for (int i = 0; i < n; i++) {
        printf("Rank %d : %.2f\n", i + 1, scores[i]);
    }

    return 0;
}

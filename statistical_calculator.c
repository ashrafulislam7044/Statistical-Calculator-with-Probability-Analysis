#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define MAX 100

// Function declarations
void inputData(int arr[], int *n);
float mean(int arr[], int n);
int sum(int arr[], int n);

// Central tendency
float median(int arr[], int n);
int compare(const void *a, const void *b);

// Dispersion
float variance(int arr[], int n, float meanVal);
float stdDev(int arr[], int n, float meanVal);
int range(int arr[], int n);

// Probability
void probabilityModule();

int main() {
    int choice, subChoice;
    int arr[MAX], n;

    while (1) {
        printf("\n");
        printf("====================================================\n");
        printf("                   Hello!Welcome\n");
        printf("                         To\n");
        printf("              STATISTICAL CALCULATOR\n");
        printf("====================================================\n\n");

        printf("Select a Module:\n\n");
        printf(" [1] Basic Statistical Measures\n");
        printf(" [2] Measures of Central Tendency\n");
        printf(" [3] Measures of Dispersion\n");
        printf(" [4] Measures of Position\n");
        printf(" [5] Frequency & Distribution Analysis\n");
        printf(" [6] Advanced Statistical Analysis\n");
        printf(" [7] Probability & Random Analysis\n\n");
        printf(" [0] Exit Program\n\n");

        printf("====================================================\n\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("\nProgram Exited Successfully!\n");
            break;
        }

        switch (choice) {

        // ---------------- BASIC ----------------
        case 1:
            printf("\n--- BASIC STATISTICAL MEASURES ---\n");
            printf("1. Sum\n2. Mean\nEnter choice: ");
            scanf("%d", &subChoice);

            inputData(arr, &n);

            if (subChoice == 1)
                printf("\nSum = %d\n", sum(arr, n));
            else if (subChoice == 2)
                printf("\nMean = %.2f\n", mean(arr, n));
            else
                printf("\nInvalid Choice!\n");
            break;

        // ---------------- CENTRAL TENDENCY ----------------
        case 2:
            printf("\n--- CENTRAL TENDENCY ---\n");
            printf("1. Mean\n2. Median\nEnter choice: ");
            scanf("%d", &subChoice);

            inputData(arr, &n);

            if (subChoice == 1)
                printf("\nMean = %.2f\n", mean(arr, n));
            else if (subChoice == 2)
                printf("\nMedian = %.2f\n", median(arr, n));
            else
                printf("\nInvalid Choice!\n");
            break;

        // ---------------- DISPERSION ----------------
        case 3:
            printf("\n--- DISPERSION ---\n");
            printf("1. Range\n2. Variance\n3. Standard Deviation\nEnter choice: ");
            scanf("%d", &subChoice);

            inputData(arr, &n);

            if (subChoice == 1)
                printf("\nRange = %d\n", range(arr, n));
            else if (subChoice == 2)
                printf("\nVariance = %.2f\n", variance(arr, n, mean(arr, n)));
            else if (subChoice == 3)
                printf("\nStd Dev = %.2f\n", stdDev(arr, n, mean(arr, n)));
            else
                printf("\nInvalid Choice!\n");
            break;

        // ---------------- POSITION (simple demo) ----------------
        case 4:
            printf("\n--- POSITION MEASURES ---\n");
            inputData(arr, &n);
            qsort(arr, n, sizeof(int), compare);

            printf("\nQ1 (25%%) approx = %d\n", arr[n/4]);
            printf("Q2 (Median)     = %d\n", arr[n/2]);
            printf("Q3 (75%%) approx = %d\n", arr[(3*n)/4]);
            break;

        // ---------------- FREQUENCY (basic demo) ----------------
case 5:
{
    printf("\n--- FREQUENCY ANALYSIS ---\n");
    inputData(arr, &n);

    printf("\nValue\tFrequency\n");

    int visited[MAX] = {0};

    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;

        int count = 1;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d\t%d\n", arr[i], count);
    }
    break;
}

        // ---------------- ADVANCED (demo) ----------------
        case 6:
            printf("\n--- ADVANCED STATISTICS ---\n");
            inputData(arr, &n);

            printf("\nMean = %.2f\n", mean(arr, n));
            printf("Std Dev = %.2f\n", stdDev(arr, n, mean(arr, n)));
            printf("Variance = %.2f\n", variance(arr, n, mean(arr, n)));
            break;

        // ---------------- PROBABILITY ----------------
        case 7:
            probabilityModule();
            break;

        default:
            printf("\nInvalid Choice! Try again.\n");
        }
    }

    return 0;
}

// ---------------- FUNCTIONS ----------------

void inputData(int arr[], int *n) {
    printf("\nEnter number of elements: ");
    scanf("%d", n);

    printf("Enter values:\n");
    for (int i = 0; i < *n; i++) {
        printf("%d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

int sum(int arr[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        s += arr[i];
    return s;
}

float mean(int arr[], int n) {
    return (float)sum(arr, n) / n;
}

float median(int arr[], int n) {
    qsort(arr, n, sizeof(int), compare);
    if (n % 2 == 0)
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    else
        return arr[n/2];
}

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int range(int arr[], int n) {
    int min = arr[0], max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }
    return max - min;
}

float variance(int arr[], int n, float meanVal) {
    float var = 0;
    for (int i = 0; i < n; i++) {
        var += (arr[i] - meanVal) * (arr[i] - meanVal);
    }
    return var / n;
}

float stdDev(int arr[], int n, float meanVal) {
    return sqrt(variance(arr, n, meanVal));
}

// ---------------- PROBABILITY MODULE ----------------
void probabilityModule() {
    int choice;

    printf("\n--- PROBABILITY & RANDOM ANALYSIS ---\n");
    printf("1. Simple Probability\n");
    printf("2. Dice Simulation\n");
    printf("3. Coin Toss Simulation\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        float fav, total;
        printf("\nEnter favorable outcomes: ");
        scanf("%f", &fav);
        printf("Enter total outcomes: ");
        scanf("%f", &total);

        printf("\nProbability = %.2f (%.2f%%)\n", fav/total, (fav/total)*100);
    }

    else if (choice == 2) {
        int n;
        printf("\nEnter number of dice rolls: ");
        scanf("%d", &n);

        srand(time(NULL));
        printf("Results: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", (rand() % 6) + 1);
        }
        printf("\n");
    }

    else if (choice == 3) {
        int n;
        printf("\nEnter number of tosses: ");
        scanf("%d", &n);

        srand(time(NULL));
        int head = 0, tail = 0;

        for (int i = 0; i < n; i++) {
            if (rand() % 2 == 0) head++;
            else tail++;
        }

        printf("\nHeads: %d\nTails: %d\n", head, tail);
    }
}
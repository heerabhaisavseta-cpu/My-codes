#include <stdio.h>
#include <string.h>

#define MAX_REPORTS 10
#define TEXT_SIZE 40

char lostType[MAX_REPORTS][TEXT_SIZE];
char lostColor[MAX_REPORTS][TEXT_SIZE];
char lostPlace[MAX_REPORTS][TEXT_SIZE];

char foundType[MAX_REPORTS][TEXT_SIZE];
char foundColor[MAX_REPORTS][TEXT_SIZE];
char foundPlace[MAX_REPORTS][TEXT_SIZE];

int lostCount = 0;
int foundCount = 0;

void addLostReport(void) {
    if (lostCount >= MAX_REPORTS) {
        printf("Lost report list is full.\n");
        return;
    }

    printf("Item type (one word): ");
    scanf("%39s", lostType[lostCount]);

    printf("Color (one word): ");
    scanf("%39s", lostColor[lostCount]);

    printf("Location (one word): ");
    scanf("%39s", lostPlace[lostCount]);

    lostCount++;
    printf("Lost report saved.\n");
}

void addFoundReport(void) {
    if (foundCount >= MAX_REPORTS) {
        printf("Found report list is full.\n");
        return;
    }

    printf("Item type (one word): ");
    scanf("%39s", foundType[foundCount]);

    printf("Color (one word): ");
    scanf("%39s", foundColor[foundCount]);

    printf("Location (one word): ");
    scanf("%39s", foundPlace[foundCount]);

    foundCount++;
    printf("Found report saved.\n");
}

void searchForMatches(void) {
    int i, j;
    int score;
    int matches = 0;

    for (i = 0; i < lostCount; i++) {
        for (j = 0; j < foundCount; j++) {
            score = 0;

            if (strcmp(lostType[i], foundType[j]) == 0)
                score++;

            if (strcmp(lostColor[i], foundColor[j]) == 0)
                score++;

            if (strcmp(lostPlace[i], foundPlace[j]) == 0)
                score++;

            if (score >= 2) {
                printf("\nPossible match!\n");
                printf("Lost:  %s, %s, %s\n",
                       lostType[i], lostColor[i], lostPlace[i]);
                printf("Found: %s, %s, %s\n",
                       foundType[j], foundColor[j], foundPlace[j]);
                printf("Matching details: %d out of 3\n", score);
                matches++;
            }
        }
    }

    if (matches == 0)
        printf("No possible matches found yet.\n");
}

int main(void) {
    int choice;

    do {
        printf("\n--- Lost-and-Found Matcher ---\n");
        printf("1. Report a lost item\n");
        printf("2. Report a found item\n");
        printf("3. Search for possible matches\n");
        printf("4. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                addLostReport();
                break;
            case 2:
                addFoundReport();
                break;
            case 3:
                searchForMatches();
                break;
            case 4:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid option. Choose 1 to 4.\n");
        }
    } while (choice != 4);

    return 0;
}
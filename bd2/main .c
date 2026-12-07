#include <stdio.h>
#include <string.h>

#define MAX_RUNNERS 100
#define NAME_LEN 50
#define DATA_FILE "data/runners.txt"

typedef struct {
    int id;
    char name[NAME_LEN];
    int age;
    int timeSec;
} Runner;

/* Prototypes */
void printMenu(void);
int readInt(const char *prompt, int min, int max);
void readName(const char *prompt, char *dest, int size);
void addRunner(Runner *arr, int *count);
void printAll(const Runner *arr, int count);

int main(void) {
    Runner runners[MAX_RUNNERS];
    int count = 0;
    int choice;

    do {
        printMenu();
        choice = readInt("Songolt: ", 0, 2);
        switch (choice) {
            case 1: addRunner(runners, &count); break;
            case 2: printAll(runners, count); break;
            case 0: printf("Bayartai!\n"); break;
        }
    } while (choice != 0);

    return 0;
}

void printMenu(void) {
    printf("\n=== Marathon Race Manager ===\n");
    printf("1. Guigch nemeh\n");
    printf("2. Buh guigchiig harah\n");
    printf("0. Garah\n");
}

/* Butel too unshina; buruu bol dahin asuuna (programm unahgui) */
int readInt(const char *prompt, int min, int max) {
    char buf[64];
    int value;

    while (1) {
        printf("%s", prompt);
        if (fgets(buf, sizeof(buf), stdin) == NULL) {
            return min;
        }
        if (sscanf(buf, "%d", &value) == 1 && value >= min && value <= max) {
            return value;
        }
        printf("Buruu utga! %d-%d hoorond too oruulna uu.\n", min, max);
    }
}

/* Mur unshaad suuliin '\n'-iig ustgana */
void readName(const char *prompt, char *dest, int size) {
    char buf[NAME_LEN];

    while (1) {
        printf("%s", prompt);
        if (fgets(buf, sizeof(buf), stdin) == NULL) {
            buf[0] = '\0';
        }
        buf[strcspn(buf, "\n")] = '\0';
        if (strlen(buf) > 0) {
            break;
        }
        printf("Ner hoosun baij bolohgui.\n");
    }
    strncpy(dest, buf, size - 1);
    dest[size - 1] = '\0';
}

/* Pointer-aar massiv, count-iig oorchilno */
void addRunner(Runner *arr, int *count) {
    char name[NAME_LEN];
    int id, i, minutes, seconds;

    if (*count >= MAX_RUNNERS) {
        printf("Massiv duursen baina.\n");
        return;
    }

    id = readInt("Dugaar (1-9999): ", 1, 9999);
    for (i = 0; i < *count; i++) {
        if (arr[i].id == id) {
            printf("Ene dugaar burtgegdsen baina.\n");
            return;
        }
    }

    readName("Ner: ", name, NAME_LEN);
    arr[*count].id = id;
    strcpy(arr[*count].name, name);
    arr[*count].age = readInt("Nas (10-100): ", 10, 100);
    minutes = readInt("Hugatsaa - minut (1-600): ", 1, 600);
    seconds = readInt("Hugatsaa - sekund (0-59): ", 0, 59);
    arr[*count].timeSec = minutes * 60 + seconds;

    (*count)++;
    printf("Burtgegdlee.\n");
}

void printAll(const Runner *arr, int count) {
    int i;

    if (count == 0) {
        printf("Guigch burtgegdeegui baina.\n");
        return;
    }
    printf("\n%-6s %-20s %-5s %s\n", "ID", "Ner", "Nas", "Hugatsaa");
    for (i = 0; i < count; i++) {
        printf("%-6d %-20s %-5d %d:%02d:%02d\n",
               arr[i].id, arr[i].name, arr[i].age,
               arr[i].timeSec / 3600,
               (arr[i].timeSec % 3600) / 60,
               arr[i].timeSec % 60);
    }
}

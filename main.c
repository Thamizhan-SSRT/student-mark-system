#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    int mark;
};

int main() {
    struct Student s;
    FILE *fp;
    int choice, roll, found;

    do {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice) {
        case 1:
            fp = fopen("students.txt", "a");
            if (fp == NULL) {
                printf("File error!\n");
                break;
            }

            printf("Enter roll number: ");
            scanf("%d", &s.roll);
            printf("Enter name: ");
            scanf(" %49[^\n]", s.name);
            printf("Enter mark: ");
            scanf("%d", &s.mark);

            fprintf(fp, "%d|%s|%d\n",
                    s.roll, s.name, s.mark);
            fclose(fp);
            printf("Student added successfully!\n");
            break;

        case 2:
        case 3:
            if (choice == 3) {
                printf("Enter roll number to search: ");
                scanf("%d", &roll);
            }

            fp = fopen("students.txt", "r");
            if (fp == NULL) {
                printf("No student records found.\n");
                break;
            }

            found = 0;
            while (fscanf(fp, "%d|%49[^|]|%d",
                          &s.roll, s.name, &s.mark) == 3) {
                if (choice == 2 || s.roll == roll) {
                    printf("Roll: %d, Name: %s, Mark: %d\n",
                           s.roll, s.name, s.mark);
                    found = 1;
                }
            }
            fclose(fp);
            if (!found) printf("No matching records.\n");
            break;

        case 4:
            printf("Thank you!\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
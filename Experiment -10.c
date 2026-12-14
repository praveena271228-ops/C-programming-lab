
#include <stdio.h>
#include <string.h>
struct Vehicle
{
    char number[20];
    char model[30];
    char owner[30];
};

int main(void) {
    struct Vehicle v[100];
    int count = 0, choice, i, found;
    char searchNo[20];

    do {
        printf("\n--- VEHICLE MANAGEMENT SYSTEM ---\n");
        printf("1. Add Vehicle\n");
        printf("2. Display Vehicles\n");
        printf("3. Search Vehicle\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count >= 100) {
                    printf("Vehicle storage is full.\n");
                    break;
                }

                printf("Enter vehicle number: ");
                scanf("%19s", v[count].number);

                printf("Enter model name: ");
                scanf(" %29[^\n]", v[count].model);

                printf("Enter owner name: ");
                scanf(" %29[^\n]", v[count].owner);

                count++;
                printf("Vehicle added successfully.\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No vehicle records available.\n");
                } else {
                    printf("\nVehicle Records:\n");

                    for (i = 0; i < count; i++) {
                        printf("\nVehicle %d\n", i + 1);
                        printf("Number: %s\n", v[i].number);
                        printf("Model : %s\n", v[i].model);
                        printf("Owner : %s\n", v[i].owner);
                    }
                }
                break;

            case 3:
                printf("Enter vehicle number to search: ");
                scanf("%19s", searchNo);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (strcmp(v[i].number, searchNo) == 0) {
                        printf("Vehicle found!\n");
                        printf("Number: %s\n", v[i].number);
                        printf("Model : %s\n", v[i].model);
                        printf("Owner : %s\n", v[i].owner);

                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("Vehicle not found.\n");
                }
                break;

            case 4:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);

    return 0;
}

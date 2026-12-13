
#include <stdio.h>
struct Student
{
    int rollno;
    char name[50];
    float marks;
};

struct Student s[100];
int count = 0;

void addStudent()
{
    if (count >= 100)
    {
        printf("\nStudent limit reached!");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s[count].rollno);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    if (s[count].marks < 0 || s[count].marks > 100)
    {
        printf("Invalid marks!\n");
        return;
    }

    count++;
    printf("\nStudent Added Successfully!\n");
}

void displayStudents()
{
    int i;

    if (count == 0)
    {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n--- STUDENT DETAILS ---\n");

    for (i = 0; i < count; i++)
    {
        printf("\nRoll Number : %d", s[i].rollno);
        printf("\nName        : %s", s[i].name);
        printf("\nMarks       : %.2f", s[i].marks);

        if (s[i].marks >= 40)
            printf("\nResult      : PASS\n");
        else
            printf("\nResult      : FAIL\n");
    }
}

void searchStudent()
{
    int roll, i, found = 0;

    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++)
    {
        if (s[i].rollno == roll)
        {
            printf("\nStudent Found!");
            printf("\nRoll Number : %d", s[i].rollno);
            printf("\nName        : %s", s[i].name);
            printf("\nMarks       : %.2f\n", s[i].marks);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("\nStudent Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                printf("\nThank You!");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while (choice != 4);

    return 0;
}

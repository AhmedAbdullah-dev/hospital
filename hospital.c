#include <stdio.h>
#include <string.h>

#define MAX_PATIENTS 100

struct Patient
{
    int id;
    char name[50];
    int age;
    char gender[20];
    char disease[50];
};

struct Patient patients[MAX_PATIENTS];
int count = 0;

void menu();
void addPatient();
void showPatients();
void searchPatient();
void updatePatient();
void deletePatient();
void countPatients();

int main()
{
    int choice;

    do
    {
        menu();

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                showPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                countPatients();
                break;

            case 7:
                printf("Program Ended.\n");
                break;

            default:
                printf("Invalid Choice.\n");
        }

    } while(choice != 7);

    return 0;
}

void menu()
{
    printf("\n=================================\n");
    printf("   Hospital Management System\n");
    printf("=================================\n");
    printf("1. Add Patient\n");
    printf("2. Show Patients\n");
    printf("3. Search Patient\n");
    printf("4. Update Patient\n");
    printf("5. Delete Patient\n");
    printf("6. Count Patients\n");
    printf("7. Exit\n");
}

void addPatient()
{
    int newId;
    int exists = 0;

    if(count >= MAX_PATIENTS)
    {
        printf("Hospital is full.\n");
        return;
    }

    printf("Enter Patient ID: ");
    scanf("%d", &newId);

    for(int i = 0; i < count; i++)
    {
        if(patients[i].id == newId)
        {
            exists = 1;
            break;
        }
    }

    if(exists)
    {
        printf("This ID already exists.\n");
        return;
    }

    patients[count].id = newId;

    printf("Enter Patient Name: ");
    scanf("%s", patients[count].name);

    printf("Enter Age: ");
    scanf("%d", &patients[count].age);

    printf("Enter Gender: ");
    scanf("%s", patients[count].gender);

    printf("Enter Disease: ");
    scanf("%s", patients[count].disease);

    count++;

    printf("Patient added successfully.\n");
}

void showPatients()
{
    if(count == 0)
    {
        printf("No patients found.\n");
        return;
    }

    printf("\n========== Patients List ==========\n");

    for(int i = 0; i < count; i++)
    {
        printf("\nPatient %d\n", i + 1);
        printf("ID      : %d\n", patients[i].id);
        printf("Name    : %s\n", patients[i].name);
        printf("Age     : %d\n", patients[i].age);
        printf("Gender  : %s\n", patients[i].gender);
        printf("Disease : %s\n", patients[i].disease);
    }
}

void searchPatient()
{
    int searchId;
    int found = 0;

    printf("Enter Patient ID to search: ");
    scanf("%d", &searchId);

    for(int i = 0; i < count; i++)
    {
        if(patients[i].id == searchId)
        {
            printf("\nPatient Found\n");
            printf("ID      : %d\n", patients[i].id);
            printf("Name    : %s\n", patients[i].name);
            printf("Age     : %d\n", patients[i].age);
            printf("Gender  : %s\n", patients[i].gender);
            printf("Disease : %s\n", patients[i].disease);

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Patient not found.\n");
    }
}

void updatePatient()
{
    int searchId;
    int found = 0;

    printf("Enter Patient ID to update: ");
    scanf("%d", &searchId);

    for(int i = 0; i < count; i++)
    {
        if(patients[i].id == searchId)
        {
            printf("Enter New Name: ");
            scanf("%s", patients[i].name);

            printf("Enter New Age: ");
            scanf("%d", &patients[i].age);

            printf("Enter New Gender: ");
            scanf("%s", patients[i].gender);

            printf("Enter New Disease: ");
            scanf("%s", patients[i].disease);

            printf("Patient updated successfully.\n");

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Patient not found.\n");
    }
}

void deletePatient()
{
    int searchId;
    int found = 0;
    int position;
    char confirm;

    printf("Enter Patient ID to delete: ");
    scanf("%d", &searchId);

    for(int i = 0; i < count; i++)
    {
        if(patients[i].id == searchId)
        {
            position = i;
            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Patient not found.\n");
        return;
    }

    printf("Are you sure you want to delete this patient? (Y/N): ");
    scanf(" %c", &confirm);

    if(confirm != 'Y' && confirm != 'y')
    {
        printf("Delete cancelled.\n");
        return;
    }

    for(int i = position; i < count - 1; i++)
    {
        patients[i] = patients[i + 1];
    }

    count--;

    printf("Patient deleted successfully.\n");
}

void countPatients()
{
    printf("Total Patients = %d\n", count);
}


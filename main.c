#include "hospital.h"

int main(void)
{
    int op;

    while (1) {
        print_menu();

        if (scanf("%d", &op) != 1) {
            printf("Invalid input. Please enter a number.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* clear input buffer */
            }
            continue;
        }

        switch (op) {
            case 1:
                adding_patient();
                break;

            case 2:
                print();
                break;

            case 3:
                patient_search_by_id();
                break;

            case 4:
                add_register_patient_to_queue();
                break;

            case 5:
                remove_patient_from_consultant_queue();
                break;

            case 6:
                consulation_history();
                break;

            case 7:
                view_Last_consulated_patient();
                break;

            case 8:
                Record_deletion();
                break;

            case 9:
                display_count();
                break;

            case 10:
                print_list_of_patients_in_queue();
                break;

            case 11:
                printf("Exiting from the hospital database.\n");
                return 0;

            default:
                printf("Enter a valid choice.\n");
                break;
        }
    }
}

void print_menu(void)
{
    printf("\n========== AIIMS HOSPITAL ==========\n");
    printf("1. Patient registration\n");
    printf("2. View registered patients\n");
    printf("3. Patient search by ID\n");
    printf("4. Add registered patient to the queue\n");
    printf("5. Remove patient from consultant queue\n");
    printf("6. Consultation history\n");
    printf("7. View last consulted patient\n");
    printf("8. Record deletion\n");
    printf("9. Display system analytics\n");
    printf("10. Print list of patients in queue\n");
    printf("11. Quit\n");
    printf("Enter your choice: ");
}

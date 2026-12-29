#include "hospital.h"

/* 3. Search for a registered patient using patient ID */
void patient_search_by_id(void)
{
    sll *temp = head;
    int id;
    int flag = 0;

    if (head == NULL) {
        printf("No patients are registered.\n");
        return;
    }

    printf("Enter patient ID to search: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid patient ID.\n");
        return;
    }

    while (temp != NULL) {
        if (temp->patient_id == id) {
            printf("\nPatient found:\n");
            printf("%-12s %-20s %-10s %-20s\n",
                   "Patient ID", "Patient Name", "Age", "Disease");
            printf("%-12d %-20s %-10d %-20s\n",
                   temp->patient_id,
                   temp->patient_name,
                   temp->patient_age,
                   temp->patient_disease);
            flag = 1;
            break;
        }
        temp = temp->next;
    }

    if (flag == 0) {
        printf("Patient ID not found in registered list.\n");
    }
}

/* 8. Delete a patient record from the registration linked list */
void Record_deletion(void)
{
    sll *temp = head;
    sll *prev = NULL;
    int id;

    if (head == NULL) {
        printf("No patients are registered.\n");
        return;
    }

    printf("Enter patient ID to delete: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid patient ID.\n");
        return;
    }

    while (temp != NULL) {
        if (temp->patient_id == id) {
            /* If the patient being deleted is the next one for the queue */
            if (point == temp) {
                point = temp->next;
            }

            /* First node */
            if (prev == NULL) {
                head = temp->next;
            } else {
                /* Middle or last node */
                prev->next = temp->next;
            }

            free(temp);
            total_registered_patients_count--;
            printf("Patient record deleted successfully.\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Patient ID not found.\n");
}

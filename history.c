#include "hospital.h"

stack *top = NULL;

/* 6. Display consultation history (stack: newest consultation first) */
void consulation_history(void)
{
    stack *temp = top;

    if (top == NULL) {
        printf("No consultation history is available.\n");
        return;
    }

    printf("\n================ CONSULTATION HISTORY ================\n");
    printf("%-12s %-20s %-10s %-20s\n",
           "Patient ID", "Patient Name", "Age", "Disease");
    printf("------------------------------------------------------\n");

    while (temp != NULL) {
        printf("%-12d %-20s %-10d %-20s\n",
               temp->patient_id,
               temp->patient_name,
               temp->patient_age,
               temp->patient_disease);
        temp = temp->next;
    }

    printf("======================================================\n");
}

/* 7. Display the most recently consulted patient (stack top) */
void view_Last_consulated_patient(void)
{
    if (top == NULL) {
        printf("Consultation history is empty.\n");
        return;
    }

    printf("\n========== LAST CONSULTED PATIENT ==========\n");
    printf("%-12s %-20s %-10s %-20s\n",
           "Patient ID", "Patient Name", "Age", "Disease");
    printf("%-12d %-20s %-10d %-20s\n",
           top->patient_id,
           top->patient_name,
           top->patient_age,
           top->patient_disease);
}

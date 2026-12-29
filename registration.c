#include "hospital.h"

sll *head = NULL;
sll *point = NULL;
int total_registered_patients_count = 0;

/* 1. Add a new patient to the registration linked list */
void adding_patient(void)
{
    sll *node = malloc(sizeof(sll));
    sll *temp;

    if (node == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter patient ID: ");
    if (scanf("%d", &node->patient_id) != 1) {
        printf("Invalid patient ID.\n");
        free(node);
        return;
    }

    printf("Enter patient name: ");
    scanf(" %19[^\n]", node->patient_name);

    printf("Enter patient age: ");
    if (scanf("%d", &node->patient_age) != 1) {
        printf("Invalid patient age.\n");
        free(node);
        return;
    }

    printf("Enter patient disease: ");
    scanf(" %99[^\n]", node->patient_disease);

    node->next = NULL;

    if (head == NULL) {
        head = node;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = node;
    }

    /*
     * point identifies the next registered patient
     * who has not yet been added to the consultation queue.
     */
    if (point == NULL) {
        point = node;
    }

    total_registered_patients_count++;
    printf("Patient registered successfully.\n");
}

/* 2. Display all registered patients */
void print(void)
{
    sll *temp = head;

    if (head == NULL) {
        printf("No patients registered.\n");
        return;
    }

    printf("\n================ REGISTERED PATIENTS ================\n");
    printf("%-12s %-20s %-10s %-20s\n",
           "Patient ID", "Patient Name", "Age", "Disease");
    printf("-----------------------------------------------------\n");

    while (temp != NULL) {
        printf("%-12d %-20s %-10d %-20s\n",
               temp->patient_id,
               temp->patient_name,
               temp->patient_age,
               temp->patient_disease);
        temp = temp->next;
    }

    printf("=====================================================\n");
}

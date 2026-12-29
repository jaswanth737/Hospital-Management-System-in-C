#include "hospital.h"

que *front = NULL;
que *rear = NULL;
int total_queue_count = 0;

/* 4. Add the next not-yet-queued registered patient to the queue */
void add_register_patient_to_queue(void)
{
    que *node;

    if (head == NULL) {
        printf("No patients registered.\n");
        return;
    }

    if (point == NULL) {
        printf("No registered patient is waiting to be added to the queue.\n");
        return;
    }

    node = malloc(sizeof(que));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    node->patient_id = point->patient_id;
    strcpy(node->patient_name, point->patient_name);
    node->patient_age = point->patient_age;
    strcpy(node->patient_disease, point->patient_disease);
    node->next = NULL;

    if (front == NULL) {
        front = node;
        rear = node;
    } else {
        rear->next = node;
        rear = node;
    }

    total_queue_count++;

    /* Move to the next registered patient */
    point = point->next;

    printf("Patient added to consultation queue successfully.\n");
}

/* 5. Remove the first patient from queue and push into history stack */
void remove_patient_from_consultant_queue(void)
{
    que *temp;
    stack *temp1;

    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    temp1 = malloc(sizeof(stack));
    if (temp1 == NULL) {
        printf("Memory allocation failed. Patient remains in queue.\n");
        return;
    }

    temp = front;

    printf("\nThe patient going to the doctor is:\n");
    printf("%d\t%s\t%d\t%s\n",
           temp->patient_id,
           temp->patient_name,
           temp->patient_age,
           temp->patient_disease);

    /* Copy patient details into a new stack node */
    temp1->patient_id = temp->patient_id;
    strcpy(temp1->patient_name, temp->patient_name);
    temp1->patient_age = temp->patient_age;
    strcpy(temp1->patient_disease, temp->patient_disease);

    /* Push onto consultation history stack */
    temp1->next = top;
    top = temp1;

    /* Remove front node from queue */
    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
    total_queue_count--;

    printf("Patient removed from queue and added to consultation history.\n");
}

/* 10. Display all patients currently waiting in queue */
void print_list_of_patients_in_queue(void)
{
    que *temp = front;

    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    printf("\n================ CONSULTATION QUEUE ================\n");
    printf("%-12s %-20s %-10s %-20s\n",
           "Patient ID", "Patient Name", "Age", "Disease");
    printf("----------------------------------------------------\n");

    while (temp != NULL) {
        printf("%-12d %-20s %-10d %-20s\n",
               temp->patient_id,
               temp->patient_name,
               temp->patient_age,
               temp->patient_disease);
        temp = temp->next;
    }

    printf("====================================================\n");
}

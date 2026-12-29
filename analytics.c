#include "hospital.h"

/* 9. Display registered patient and queue counts */
void display_count(void)
{
    printf("\n========== HOSPITAL SYSTEM ANALYTICS ==========\n");
    printf("Total registered patients : %d\n",
           total_registered_patients_count);
    printf("Total patients in queue   : %d\n",
           total_queue_count);
    printf("===============================================\n");
}

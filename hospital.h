#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct hosp {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct hosp *next;
} sll;

typedef struct queue {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct queue *next;
} que;

typedef struct stack {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct stack *next;
} stack;

/* Shared data structures */
extern sll *head;
extern sll *point;
extern que *front;
extern que *rear;
extern stack *top;

extern int total_registered_patients_count;
extern int total_queue_count;

/* Registration */
void adding_patient(void);
void print(void);

/* Patient management */
void patient_search_by_id(void);
void Record_deletion(void);

/* Queue */
void add_register_patient_to_queue(void);
void remove_patient_from_consultant_queue(void);
void print_list_of_patients_in_queue(void);

/* Consultation history */
void consulation_history(void);
void view_Last_consulated_patient(void);

/* Analytics */
void display_count(void);

/* Menu */
void print_menu(void);

#endif

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

typedef struct {
    int roll;
    char name[50];
    float marks;
} Student;

// Function prototypes
void addStudent();
void displayStudents();
void searchStudent();
void saveToFile(Student s);
void loadFromFile();

int count = 0;
Student list[MAX];

int main() {
    int choice;

    // Load records from file at start
    loadFromFile();

    do {
        printf("\n===== STUDENT RECORD SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 4);

    return 0;
}

void addStudent() {
    if(count >= MAX) {
        printf("Record full!\n");
        return;
    }

    Student s;
    printf("Enter Roll: ");
    scanf("%d", &s.roll);
    printf("Enter Name: ");
    scanf("%s", s.name);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    list[count++] = s;
    saveToFile(s);

    printf("Student added successfully!\n");
}

void displayStudents() {
    if(count == 0) {
        printf("No records found.\n");
        return;
    }

    printf("\n--- Student Records ---\n");
    for(int i = 0; i < count; i++) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               list[i].roll, list[i].name, list[i].marks);
    }
}

void searchStudent() {
    int r;
    printf("Enter roll to search: ");
    scanf("%d", &r);

    for(int i = 0; i < count; i++) {
        if(list[i].roll == r) {
            printf("Record Found!\n");
            printf("Roll: %d\nName: %s\nMarks: %.2f\n",
                   list[i].roll, list[i].name, list[i].marks);
            return;
        }
    }
    printf("No student found with this roll.\n");
}

void saveToFile(Student s) {
    FILE *f = fopen("students.txt", "a");
    if(f == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fprintf(f, "%d %s %.2f\n", s.roll, s.name, s.marks);
    fclose(f);
}

void loadFromFile() {
    FILE *f = fopen("students.txt", "r");
    if(f == NULL) return;

    while(fscanf(f, "%d %s %f",
                 &list[count].roll,
                 list[count].name,
                 &list[count].marks) != EOF) {
        count++;
    }
    fclose(f);
}

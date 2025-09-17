#include <stdio.h>
#include <string.h>

struct teacher {
    char tech[20];
    char subject[20];
    char div;
};

struct student {
    char name[20];
    char stream[20];
    int rollno;
    int p, m, c, total;
    float pr;
    int classes, class_pr;
};

void teachers();
void students(struct student s[], int *n);
void studentshow(struct student s[], int n);
void find(struct student s[], int n);
void delets(struct student s[], int *n);
void att(struct student s[], int n);

void teachers() {
    struct teacher t1 = {"akrutidave", "pps", 'd3'};
    struct teacher t2 = {"ishan bhavsar", "egd", 'd2'};
    struct teacher t3 = {"shilpi tiwari", "fai", 'd6'};
    struct teacher t4 = {"pinak deb", "bee", 'd1'};
    struct teacher t5 = {"dhara bhatti", "maths", 'd5'};
    struct teacher t6 = {"shivani yodhha", "english", 'd4'};
    
    printf("---------- Faculties of CSE Department ------------\n");
    printf("NAME\t\tSUBJECT\tDIVISION\n");
    printf("-----------------------------------------\n");
    
    printf("%s\t%s\t%c\n", t1.tech, t1.subject, t1.div);
    printf("%s\t%s\t%c\n", t2.tech, t2.subject, t2.div);
    printf("%s\t%s\t%c\n", t3.tech, t3.subject, t3.div);
    printf("%s\t%s\t%c\n", t4.tech, t4.subject, t4.div);
    printf("%s\t%s\t%c\n", t5.tech, t5.subject, t5.div);
    printf("%s\t%s\t%c\n", t6.tech, t6.subject, t6.div);
}

void students(struct student s[], int *n) {
    printf("How many students: ");
    scanf("%d", n);
    
    for (int i = 0; i < *n; i++) {
        printf("Enter student information %d \n", i + 1);
        printf("NAME: ");
        scanf("%s", s[i].name);
        printf("STREAM: ");
        scanf("%s", s[i].stream);
        printf("ROLL NO: ");
        scanf("%d", &s[i].rollno);
        printf("PHYSICS: ");
        scanf("%d", &s[i].p);
        printf("CHEMISTRY: ");
        scanf("%d", &s[i].c);
        printf("MATHS: ");
        scanf("%d", &s[i].m);
        
        s[i].total = s[i].p + s[i].c + s[i].m;
        s[i].pr = s[i].total / 3.0; 
    }
}

void studentshow(struct student s[], int n) {
    printf("NAME\t\tSTREAM\tROLL NO\tPHYSICS\tCHEMISTRY\tMATHS\tTOTAL\tPERCENTAGE\n");
    printf("-----------------------------------------------------------------------------------\n");
    
    for (int i = 0; i < n; i++) {
        printf("%s\t%s\t%d\t%d\t%d\t%d\t%d\t%.2f\n", s[i].name, s[i].stream, s[i].rollno, s[i].p, s[i].c, s[i].m, s[i].total, s[i].pr);
    }
}

void find(struct student s[], int n) {
    char newname[20];
    printf("Enter your name: ");
    scanf("%s", newname);
    
    for (int i = 0; i < n; i++) {
        if (strcmp(newname, s[i].name) == 0) {
            printf(" NAME      : %s\n", s[i].name);
            printf("ROLL NO    : %d\n", s[i].rollno);
            printf("STREAM     : %s\n", s[i].stream);
            printf("MATHS      : %d\n", s[i].m);
            printf("CHEMISTRY  : %d\n", s[i].c);
            printf("PHYSICS    : %d\n", s[i].p);
            printf("TOTAL      : %d\n", s[i].total);
            printf("PERCENTAGE  : %.2f\n", s[i].pr);
            return; 
        }
    }
    printf("Student with name '%s' not found.\n", newname);
}

void delets(struct student s[], int *n) {
    int found = 0, r;
    printf("Enter roll number to delete: ");
    scanf("%d", &r);
    
    for (int i = 0; i < *n; i++) {
        if (s[i].rollno == r) {
            found = 1;
            for (int j = i; j < *n - 1; j++) {
                s[j] = s[j + 1];
            }
            (*n)--; 
            printf("Student with Roll Number %d has been deleted successfully.\n", r);
            break;
        }
    }
    
    if (!found) {
        printf("Student with Roll Number %d not found.\n", r);
    }
}

void att(struct student s[], int n) {
    int classes;
    
    for (int i = 0; i < n; i++) {
        printf("Attendance for %s: ", s[i].name);
        scanf("%d", &s[i].classes);
        s[i].class_pr = s[i].classes / 100; 
    }
    
    printf("NAME\tATTENDED CLASSES\tAVERAGE ATTENDANCE\n");
    for (int i = 0; i < n; i++) {
        printf("%s\t%d\t%d\n", s[i].name, s[i].classes, s[i].class_pr);
    }
}

int main() {
    int n = 0, ch;
    struct student s[100]; 

    do {
        printf("\n1 : Teachers information");
        printf("\n2 : Add student information");
        printf("\n3 : Show student marksheet");
        printf("\n4 : Student attendance information");
        printf("\n5 : Find student by name");
        printf("\n6 : Delete student");
        printf("\n7 : Quit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);
        
        switch (ch) {
            case 1:
                teachers();
                break;
            case 2:
                students(s, &n);
                break;
            case 3:
                studentshow(s, n);
                break;
            case 4:
                att(s, n);
                break;
            case 5:
                find(s, n);
                break;
            case 6:
                delets(s, &n);
                break;
            case 7:
                printf("Exiting program.\n");
                break;
            default:
                printf("You have entered a wrong choice, try again ....!\n");
        }
    } while (ch != 7);
    
    return 0;
}
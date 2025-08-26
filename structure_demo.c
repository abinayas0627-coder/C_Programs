#include <stdio.h>
#include <string.h>

// Structure definition
struct Student {
    int rollno;
    char name[20];
    float marks;
};

int main() {
    struct Student s1;

    // Assign values
    s1.rollno = 101;
    strcpy(s1.name, "Abinaya");
    s1.marks = 92.5;

    // Display values
    printf("Roll No: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}

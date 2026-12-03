#include <stdio.h>
 
int main(void) {
    char name[50];
    int age;
    float m1, m2, m3;
 
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
 
    printf("\nStudent Details\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total: %.2f\n", m1 + m2 + m3);
    return 0;
}

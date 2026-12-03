#include <stdio.h>
 
struct Student {
    int roll;
    char name[40];
    float marks;
};
 
int main(void) {
    struct Student s[3];
    int i;
    for (i=0;i<3;i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d %39s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nStudent Records\n");
    for (i=0;i<3;i++)
        printf("%d  %s  %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}

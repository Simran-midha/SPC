#include <stdio.h>
 
struct Address {
    char city[30];
    int pin;
};
 
struct Employee {
    int id;
    char name[40];
    float salary;
    struct Address address;
};
 
int main(void) {
    struct Employee e[5];
    int i;
    for (i=0;i<5;i++) {
        printf("Enter id name salary city pin: ");
        scanf("%d %39s %f %29s %d",
              &e[i].id, e[i].name, &e[i].salary,
              e[i].address.city, &e[i].address.pin);
    }
 
    printf("\nEmployee Details\n");
    for (i=0;i<5;i++) {
        printf("%d %s %.2f %s %d\n", e[i].id, e[i].name,
               e[i].salary, e[i].address.city, e[i].address.pin);
    }
    return 0;
}

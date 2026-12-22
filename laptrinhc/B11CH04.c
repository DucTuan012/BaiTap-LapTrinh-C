#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct {
    int id;
    char *name;
    int age;
} Person;

int create_person (Person *p, int id, char *name, int age) {
    p->id = id;
    p->name = malloc(strlen(name) + 1);
    if (p->name != NULL) {
        strcpy(p->name, name);
    }
    p->age = age;
}

void print_person (const Person *p) {
    printf("%d \n", p->id);
    printf("%s \n", p->name);
    printf("%d \n", p->age);
}
void free_person(Person *p) {
    if (p->name != NULL) {
        free(p->name);
        p->name = NULL;
    }
}
int main() {
    Person p1;
    create_person(&p1, 1, "Tuan", 19);
    print_person(&p1);
    Person *p2 = malloc(sizeof(Person));
    create_person(p2, 2, "Mai", 19);
    print_person(p2);
    free_person(&p1);
    free_person(p2);
    free(p2);
    p2 = NULL;
    return 0;
}
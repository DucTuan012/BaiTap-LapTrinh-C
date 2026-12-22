#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct {
    int id; 
    char *name;
} Person;

Person* copy_person(Person *p) {
    Person *s = malloc(sizeof(Person));
    s->id = p->id;
    s->name = malloc(strlen(p->name)+1);
    strcpy(s->name, p->name);
    return s;
}

int main(){
    Person *p1 = malloc(sizeof(Person));
    p1->id = 1;
    p1->name = malloc(20);
    strcpy(p1->name, "Alice");
    Person *p2 = copy_person(p1);
    p2->id = 2;
    strcpy(p2->name, "Bob");
    printf("%d, %s", p2->id, p2->name);
}

#include <stdio.h>
#define MAX 5  
struct stack {
    int tos;             
    int data[MAX];     
};


int isfull(struct stack s) {
    if (s.tos == MAX - 1)
        return 1;
    else
        return 0; 
}


int isempty(struct stack s) {
    if (s.tos == -1)
        return 1; 
    else
        return 0; 
}


void push(struct stack *s, int element) {
    if (s->tos == MAX - 1) {
        printf("Stack overflow\n");
    } else {
        s->tos++;
        s->data[s->tos] = element;
    }
}
void pop(struct stack *s) {
    if (s->tos ==  - 1) {
        printf("Stack empty\n");
    } else {
        s->tos--;
        // s->data[s->tos] = element;
        
    }
}


void Display(struct stack s) {
    if (isempty(s)) {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements:\n");
    for (int i = s.tos; i >= 0; i--) {
        printf("%d\n", s.data[i]);
    }
}


int main() {
    struct stack s;
    s.tos = -1; 
    push(&s, 11);
    push(&s, 22);
    push(&s, 33);
    push(&s, 44);
    push(&s, 55);
    push(&s, 66); 

    Display(s);

    pop(&s);
    Display(s);

    
}

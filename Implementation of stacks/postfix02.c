#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

typedef struct {
    int data[MAX];
    int top ;
} stack;

void push(stack *s, int value) {
    
    
    s->top++;
    s->data[(s->top)] = value;
    
}

int pop(stack *s) {
    
    int val = s->data[(s->top)];
    s->top--;1
    return val;
}


int evaluate_postfix(char *expr) {
    stack s;
    s.top = -1;

    char *token = strtok(expr, " ");
    while (token != NULL) {
        if (isdigit(token[0])){
            int num = atoi(token);
            push(&s, num);
        } else {
            int b = pop(&s);
            int a = pop(&s);
            int result;

            if ((token[0]) == '+')
            {
                result = a + b;
            } else if( (token[0]) == '-')
            {
                result = a - b;
            } else if ((token[0]) == '*')
            {
                result = a * b;
            } else if ((token[0]) == '/')
            {
                if (b == 0) {
                    printf("Division by zero error\n");
                    return -1;
                }
                result = a / b;
            } else {
                printf("Unknown operator: %s\n", token);
                return -1;
            }
            
                    
            push(&s, result);
        }
        token = strtok(NULL, " ");
    }

    return pop(&s);
}

int main() {
    
    char expr[MAX];
    printf("Enter postfix expression (space separated): ");
    fgets(expr, sizeof(expr), stdin);
    expr[strcspn(expr, "\n")] = 0; 

    int result = evaluate_postfix(expr);
    printf("Result: %d\n", result);

    return 0;
}

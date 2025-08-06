#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

int isOperator(char c) {
    if(c == '+' || c == '-' || c == '*' || c == '/' || c == '^'){
        return 1;
    }
    else {
        return 0;
    }   
}

int precedence(char c) {
    if (c == '^') {
        return 30;
    }
    
    if (c == '*' || c == '/')  {
        return 20;
    }
   
    if (c == '+' || c == '-')  {
        return 10;
    }
   
     else
    return 0;
}

void push(char c) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = c;
    }
}

char pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack[top--];
}

void conversion(char* infix, char* res) {
    int i = 0, j = 0;
    char current;

    while ((current = infix[i]) != '\0') {
        if (isspace(current)) {
            i++;
            continue;
        }

        if (isdigit(current)) {
            while (isdigit(infix[i])) {
                res[j++] = infix[i++];
            }
            res[j++] = ' ';
        } else if (isalpha(current)) {
            while (isalpha(infix[i])) {
                res[j++] = infix[i++];
            }
            res[j++] = ' ';
        } else if (current == '(') {
            push(current);
            i++;
        } else if (current == ')') {
            while (top != -1 && stack[top] != '(') {
                res[j++] = pop();
                res[j++] = ' ';
            }
            if (top != -1) pop();
            i++;
        } else if (isOperator(current)) {
            while (top != -1 && stack[top] != '(' &&
                   ((precedence(stack[top]) > precedence(current)) ||
                    (precedence(stack[top]) == precedence(current)  ))) {
                res[j++] = pop();
                res[j++] = ' ';
            }
            push(current);
            i++;
        } else {
            printf("Invalid character encountered: %c\n", current);
            i++;
        }
    }

    while (top != -1) {
        if (stack[top] == '(') {
            printf("Error: Mismatched parentheses\n");
            pop();
            continue;
        }
        res[j++] = pop();
        res[j++] = ' ';
    }
    res[j] = '\0';
}

int main() {
    char infix[MAX], res[MAX];
    printf("Enter infix expression: ");
    fgets(infix, sizeof(infix), stdin);

    infix[strcspn(infix, "\n")] = 0; 
    conversion(infix, res);
    printf("Postfix expression: %s\n", res);
    return 0;
}
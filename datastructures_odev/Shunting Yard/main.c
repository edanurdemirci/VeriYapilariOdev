#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char item) {
    if (top >= MAX - 1) return;
    stack[++top] = item;
}

char pop() {
    if (top < 0) return -1;
    return stack[top--];
}

int precedence(char symbol) {
    if (symbol == '^') return 3;
    if (symbol == '*' || symbol == '/') return 2;
    if (symbol == '+' || symbol == '-') return 1;
    return 0;
}

int isOperator(char symbol) {
    return (symbol == '+' || symbol == '-' || symbol == '*' || symbol == '/' || symbol == '^');
}

void infixToPostfix(char* infix) {
    int i = 0;
    char symbol;
    
    while ((symbol = infix[i++]) != '\0') {
        if (isalnum(symbol)) {
            printf("%c", symbol);
        } else if (symbol == '(') {
            push(symbol);
        } else if (symbol == ')') {
            while (top != -1 && stack[top] != '(') {
                printf("%c", pop());
            }
            pop();
        } else if (isOperator(symbol)) {
            while (top != -1 && precedence(stack[top]) >= precedence(symbol)) {
                printf("%c", pop());
            }
            push(symbol);
        }
    }
    
    while (top != -1) {
        printf("%c", pop());
    }
    printf("\n");
}

int main() {
    char infix[MAX];
    printf("Infix ifadeyi giriniz: ");
    scanf("%s", infix);
    printf("Postfix: ");
    infixToPostfix(infix);
    return 0;
}

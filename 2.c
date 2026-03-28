#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push function
void push(char ch) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = ch;
    }
}

// Pop function
char pop() {
    if (top == -1) {
        return '\0'; // Indicates empty stack
    } else {
        return stack[top--];
    }
}

// Function to check balance
int isBalanced(char exp[]) {
    int i;
    char ch;

    for (i = 0; i < strlen(exp); i++) {
        ch = exp[i];

        // If opening bracket, push
        if (ch == '(') {
            push(ch);
        }

        // If closing bracket, pop and check
        else if (ch == ')') {
            if (pop() == '\0') {
                return 0; // Unbalanced
            }
        }
    }

    // If stack is empty, balanced
    if (top == -1)
        return 1;
    else
        return 0;
}

int main() {
    char exp[MAX];

    printf("Enter expression: ");
    scanf("%s", exp);

    if (isBalanced(exp))
        printf("Balanced Expression\n");
    else
        printf("Unbalanced Expression\n");

    return 0;
}
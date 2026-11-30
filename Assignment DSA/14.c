
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

char stack[100];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    return stack[top--];
}

int precedence(char x) {
    if (x == '^') return 3;
    if (x == '*' || x == '/') return 2;
    if (x == '+' || x == '-') return 1;
    return 0;
}

void infixToPostfix(char exp[], char result[], int reversed) {
    int i, j = 0;
    top = -1;

    for (i = 0; exp[i] != '\0'; i++) {
        char x = exp[i];

        if (isalnum(x)) {
            result[j++] = x;
        }
        else if (x == '(') {
            push(x);
        }
        else if (x == ')') {
            while (top != -1 && stack[top] != '(')
                result[j++] = pop();
            if (top != -1) pop();
        }
        else {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(x) ||
                  (precedence(stack[top]) == precedence(x) &&
                   (reversed ? x == '^' : x != '^')))) {
                result[j++] = pop();
            }
            push(x);
        }
    }

    while (top != -1)
        result[j++] = pop();

    result[j] = '\0';
}

void reverse(char exp[]) {
    int i, j = strlen(exp) - 1;
    char temp;

    for (i = 0; i < j; i++, j--) {
        temp = exp[i];
        exp[i] = exp[j];
        exp[j] = temp;
    }
}

void infixToPrefix(char exp[], char result[]) {
    char temp[100];

    strcpy(temp, exp);
    reverse(temp);

    for (int i = 0; temp[i] != '\0'; i++) {
        if (temp[i] == '(') temp[i] = ')';
        else if (temp[i] == ')') temp[i] = '(';
    }

    infixToPostfix(temp, result, 1);
    reverse(result);
}

int evaluate(char exp[], int prefix) {
    int s[100], t = -1, i, a, b;
    int n = strlen(exp);

    for (int k = 0; k < n; k++) {
        i = prefix ? n - 1 - k : k;
        char x = exp[i];

        if (isdigit(x)) {
            s[++t] = x - '0';
        }
        else {
            if (prefix) {
                a = s[t--];
                b = s[t--];
            } else {
                b = s[t--];
                a = s[t--];
            }

            switch (x) {
                case '+': s[++t] = a + b; break;
                case '-': s[++t] = a - b; break;
                case '*': s[++t] = a * b; break;
                case '/':
                    if (b == 0) {
                        printf("Division by zero!\n");
                        return 0;
                    }
                    s[++t] = a / b;
                    break;
                case '^': s[++t] = (int)pow(a, b); break;
            }
        }
    }

    return s[t];
}

int main() {
    char exp[100], result[100];
    int choice;

    do {
        printf("\n1. Infix to Postfix");
        printf("\n2. Infix to Prefix");
        printf("\n3. Postfix Evaluation");
        printf("\n4. Prefix Evaluation");
        printf("\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter infix expression: ");
                scanf("%99s", exp);
                infixToPostfix(exp, result, 0);
                printf("Postfix: %s\n", result);
                break;

            case 2:
                printf("Enter infix expression: ");
                scanf("%99s", exp);
                infixToPrefix(exp, result);
                printf("Prefix: %s\n", result);
                break;

            case 3:
                printf("Enter postfix expression: ");
                scanf("%99s", exp);
                printf("Result: %d\n", evaluate(exp, 0));
                break;

            case 4:
                printf("Enter prefix expression: ");
                scanf("%99s", exp);
                printf("Result: %d\n", evaluate(exp, 1));
                break;

            case 5:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}

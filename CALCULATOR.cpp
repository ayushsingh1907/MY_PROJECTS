#include <stdio.h>
#include <math.h>   /* for fmod */

static int readNumber(const char *prompt, double *value) {
    char line[128];
    printf("%s", prompt);
    if (!fgets(line, sizeof line, stdin)) return 0;
    return sscanf(line, "%lf", value) == 1;
}

int main(void) {
    char line[128];
    char op;
    double a, b, result;

    printf("Simple Calculator\n");
    printf("Operations: +  -  *  /  %%\n");
    printf("Enter q to quit.\n\n");

    while (1) {
        printf("Operator (+ - * / %%): ");
        if (!fgets(line, sizeof line, stdin)) break;
        if (sscanf(line, " %c", &op) != 1) continue;

        if (op == 'q' || op == 'Q') break;

        if (op != '+' && op != '-' && op != '*' && op != '/' && op != '%') {
            printf("Unknown operator '%c'.\n\n", op);
            continue;
        }

        if (!readNumber("First number : ", &a)) {
            printf("Invalid number.\n\n");
            continue;
        }
        if (!readNumber("Second number: ", &b)) {
            printf("Invalid number.\n\n");
            continue;
        }

        int ok = 1;
        switch (op) {
            case '+': result = a + b; break;
            case '-': result = a - b; break;
            case '*': result = a * b; break;
            case '/':
                if (b == 0) {
                    printf("Error: division by zero.\n\n");
                    ok = 0;
                } else {
                    result = a / b;
                }
                break;
            case '%':
                if (b == 0) {
                    printf("Error: division by zero.\n\n");
                    ok = 0;
                } else {
                    result = fmod(a, b);
                }
                break;
        }

        if (ok) printf("Result: %g %c %g = %g\n\n", a, op, b, result);
    }

    printf("Bye!\n");
    return 0;
}
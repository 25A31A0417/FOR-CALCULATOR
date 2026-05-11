#include <stdio.h>
#include <math.h>

/* ---------- BASIC CALCULATOR ---------- */

void basicCalculator() {

    int choice;
    double a, b;

    while(1) {

        printf("\n--- Basic Calculator ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Back\n");

        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 5)
            return;

        printf("Enter two numbers: ");
        scanf("%lf %lf", &a, &b);

        switch(choice) {

            case 1:
                printf("Result = %.2lf\n", a + b);
                break;

            case 2:
                printf("Result = %.2lf\n", a - b);
                break;

            case 3:
                printf("Result = %.2lf\n", a * b);
                break;

            case 4:
                if(b == 0)
                    printf("Division by zero not allowed!\n");
                else
                    printf("Result = %.2lf\n", a / b);
                break;

            default:
                printf("Invalid choice!\n");
        }
    }
}

/* ---------- SCIENTIFIC CALCULATOR ---------- */

void scientificCalculator() {

    int choice;
    double num;

    while(1) {

        printf("\n--- Scientific Calculator ---\n");
        printf("1. Square Root\n");
        printf("2. Power\n");
        printf("3. Sin\n");
        printf("4. Cos\n");
        printf("5. Tan\n");
        printf("6. Log\n");
        printf("7. Back\n");

        printf("Choose: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter number: ");
                scanf("%lf", &num);

                printf("Square Root = %.2lf\n", sqrt(num));
                break;

            case 2: {

                double base, exp;

                printf("Enter base and exponent: ");
                scanf("%lf %lf", &base, &exp);

                printf("Power = %.2lf\n", pow(base, exp));
                break;
            }

            case 3:
                printf("Enter angle: ");
                scanf("%lf", &num);

                printf("Sin = %.2lf\n", sin(num));
                break;

            case 4:
                printf("Enter angle: ");
                scanf("%lf", &num);

                printf("Cos = %.2lf\n", cos(num));
                break;

            case 5:
                printf("Enter angle: ");
                scanf("%lf", &num);

                printf("Tan = %.2lf\n", tan(num));
                break;

            case 6:
                printf("Enter number: ");
                scanf("%lf", &num);

                printf("Log = %.2lf\n", log(num));
                break;

            case 7:
                return;

            default:
                printf("Invalid choice!\n");
        }
    }
}

/* ---------- LENGTH CONVERSION ---------- */

void lengthConversion() {

    int choice;
    double value;

    while(1) {

        printf("\n--- Length Conversion ---\n");
        printf("1. Meter to Kilometer\n");
        printf("2. Meter to Centimeter\n");
        printf("3. Meter to Feet\n");
        printf("4. Back\n");

        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 4)
            return;

        printf("Enter value: ");
        scanf("%lf", &value);

        switch(choice) {

            case 1:
                printf("Kilometers = %.2lf km\n", value / 1000);
                break;

            case 2:
                printf("Centimeters = %.2lf cm\n", value * 100);
                break;

            case 3:
                printf("Feet = %.2lf ft\n", value * 3.28084);
                break;

            default:
                printf("Invalid choice!\n");
        }
    }
}

/* ---------- AREA CONVERSION ---------- */

void areaConversion() {

    int choice;
    double value;

    while(1) {

        printf("\n--- Area Conversion ---\n");
        printf("1. Square Meter to Square Feet\n");
        printf("2. Square Meter to Acres\n");
        printf("3. Back\n");

        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 3)
            return;

        printf("Enter value: ");
        scanf("%lf", &value);

        switch(choice) {

            case 1:
                printf("Square Feet = %.2lf sq.ft\n",
                       value * 10.7639);
                break;

            case 2:
                printf("Acres = %.5lf acres\n",
                       value * 0.000247105);
                break;

            default:
                printf("Invalid choice!\n");
        }
    }
}

/* ---------- CURRENCY CONVERSION ---------- */

void currencyConversion() {

    int choice;
    double inr;

    while(1) {

        printf("\n--- Currency Conversion ---\n");
        printf("1. INR to USD\n");
        printf("2. INR to EUR\n");
        printf("3. Back\n");

        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 3)
            return;

        printf("Enter INR amount: ");
        scanf("%lf", &inr);

        switch(choice) {

            case 1:
                printf("USD = %.2lf $\n", inr / 83.0);
                break;

            case 2:
                printf("EUR = %.2lf €\n", inr / 90.0);
                break;

            default:
                printf("Invalid choice!\n");
        }
    }
}

/* ---------- MAIN FUNCTION ---------- */

int main() {

    int choice;

    while(1) {

        printf("\n=============================\n");
        printf("     SUPER CALCULATOR\n");
        printf("=============================\n");

        printf("1. Basic Calculator\n");
        printf("2. Scientific Calculator\n");
        printf("3. Length Conversion\n");
        printf("4. Area Conversion\n");
        printf("5. Currency Conversion\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                basicCalculator();
                break;

            case 2:
                scientificCalculator();
                break;

            case 3:
                lengthConversion();
                break;

            case 4:
                areaConversion();
                break;

            case 5:
                currencyConversion();
                break;

            case 6:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

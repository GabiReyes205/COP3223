#include <stdio.h>

/* Conversion constants */
const double C_TO_F_SCALE  = 9.0 / 5.0;
const double C_TO_F_OFFSET = 32.0;
const double MI_TO_KM      = 1.60934;
const double LB_TO_KG      = 0.453592;
const double MPH_TO_KPH    = 1.60934;

void convert_temperature(void);
void convert_distance(void);
void convert_weight(void);
void convert_speed(void);

int get_validated_int(int min, int max, const char *prompt, const char *err) {
    int choice;
    do {
        printf("%s ",prompt);
        scanf("%d", &choice);

        if ((choice>=min) && (choice<=max)) {
            return choice;
        }
        else {
            printf("%s \n",err);
        }
    } while (1);
}

int main(void) {

    int choice;

    do {
        printf("\n= Unit Conversion Station =\n");
        printf("1. Temperature  (Celsius <-> Fahrenheit)\n");
        printf("2. Distance     (Miles <-> Kilometers)\n");
        printf("3. Weight       (Pounds <-> Kilograms)\n");
        printf("4. Speed        (MPH <-> KPH)\n");
        printf("5. Quit\n");

        choice = get_validated_int(1, 5,"Enter choice (1-5): ","Invalid choice. Try again.");
        switch (choice) {
            case 1: convert_temperature(); break;
            case 2: convert_distance();    break;
            case 3: convert_weight();      break;
            case 4: convert_speed();       break;
            case 5: printf("Goodbye!\n");  break;
        }

    } while (choice != 5);

    return 0;
}

/* TODO: implement the functions below */

void convert_temperature(void) {
    printf("--- Temperature ---\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    int choice = get_validated_int(1, 2,"Enter choice (1-2): ","Invalid choice. Try again.");

    double value;

    if(choice == 1) {
        printf("Enter the Temperature in Celsius: ");
        scanf("%lf", &value);
        printf("%.2lf°C = %.2lf°F",value, value * C_TO_F_SCALE + C_TO_F_OFFSET);
    }
    else {
        printf("Enter the Temperature in Fahrenheit: ");
        scanf("%lf", &value);
        printf("%.2lf°F = %.2lf°C",value, (value - C_TO_F_OFFSET) / C_TO_F_SCALE);
    }
    printf("\n");
};

void convert_distance(void) {
    printf("--- Distance ---\n");
    printf("1. Miles to KM\n");
    printf("2. KM to Miles\n");
    int choice = get_validated_int(1, 2,"Enter choice (1-2): ","Invalid choice. Try again.");

    double value;

    if(choice == 1) {
        printf("Enter the distance in miles: ");
        scanf("%lf", &value);
        printf("%.2lf miles = %.2lf km",value, value * MI_TO_KM );
    }
    else {
        printf("Enter the distance in KM: ");
        scanf("%lf", &value);
        printf("%.2lf km = %.2lf miles",value, value / MI_TO_KM);
    }
    printf("\n");

};

void convert_weight(void) {
    printf("--- Weight ---\n");
    printf("1. LBS to KG\n");
    printf("2. KG to LBS\n");
    int choice = get_validated_int(1, 2,"Enter choice (1-2): ","Invalid choice. Try again.");

    double value;

    if(choice == 1) {
        printf("Enter the Weight in LBS: ");
        scanf("%lf", &value);
        printf("%.2lf LBS = %.2lf KG",value, value * LB_TO_KG );
    }
    else {
        printf("Enter the Weight in KG: ");
        scanf("%lf", &value);
        printf("%.2lf KG = %.2lf LBS",value, value / LB_TO_KG);
    }
    printf("\n");

};

void convert_speed(void) {
    printf("--- Speed ---\n");
    printf("1. MPH to KPH\n");
    printf("2. KPH to MPH\n");
    int choice = get_validated_int(1, 2,"Enter choice (1-2): ","Invalid choice. Try again.");

    double value;

    if(choice == 1) {
        printf("Enter the speed in MPH: ");
        scanf("%lf", &value);
        printf("%.2lf MPH = %.2lf KPH",value, value * MPH_TO_KPH );
    }
    else {
        printf("Enter the speed in KPH: ");
        scanf("%lf", &value);
        printf("%.2lf KPH = %.2lf MPH",value, value / MPH_TO_KPH);
    }
    printf("\n");
};

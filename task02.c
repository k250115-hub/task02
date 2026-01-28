#include <stdio.h>

int main() {
    int credits;
    float cgpa, fee = 0;
    char program, discipline;

    printf("Enter program (C=CS, E=Engineering, B=Business): ");
    scanf(" %c", &program);

    printf("Enter credit hours: ");
    scanf("%d", &credits);

    printf("Enter CGPA: ");
    scanf("%f", &cgpa);

    printf("Disciplinary status (C=Clear, P=Probation): ");
    scanf(" %c", &discipline);

    if (credits <= 0) {
        printf("Error: Invalid credit hours");
    }
    else {
        if (program == 'C' || program == 'c')
            fee = credits * 8000;
        else if (program == 'E' || program == 'e')
            fee = credits * 9000;
        else if (program == 'B' || program == 'b')
            fee = credits * 7000;
        else {
            printf("Error: Invalid program");
            return 0;
        }

        if (credits > 18)
            fee += 15000;

        if (discipline == 'C' || discipline == 'c') {
            if (cgpa >= 3.7)
                fee -= fee * 0.50;
            else if (cgpa >= 3.3)
                fee -= fee * 0.25;
        }

        printf("Final payable fee: Rs. %.2f", fee);
    }

    return 0;
}

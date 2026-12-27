
#include <stdio.h>


/* making numbers printable with commas */

void print_with_commas(long long num) {
    char text[32];
    int len = sprintf(text, "%lld", num);

    int i;
    for (i = 0; i < len; i++) {
        if (i > 0 && (len - i) % 3 == 0) {
            printf(",");
        }
        printf("%c", text[i]);
    }
    }

/* putting oprions to be chosen. */
int read_whole_number(int *value) {
    int next;

    if (scanf("%d", value) != 1) {
        return 0;
    }
    

    /* setting parameters for which to work with... */
    do {
        next = getchar();
    } while (next == ' ' || next == '\t' || next == '\r');

    return next == '\n' || next == EOF;
}


int main(void) 
{
    /* putting  constants these are the variables that wont change */
    const int MEMBER_PRICE = 3200;
    const int NON_MEMBER_PRICE = 3000;
    const int COOPERATIVE_LEVY = 5000;
    const int MIN_WEIGHT = 10;
    const int MAX_WEIGHT = 20000;

    int member;
    int weight;
    int price_per_kg;
    int levy;
    long long value_of_beans;
    long long amount_paid;

    /* title for the business */
    printf("Program: Produce Buying\n");
    printf("Business: primecrop G23 Farmers Cooperative\n");
    printf(" Day Cohort Group 23\n\n");

    /* working stage asking all relevant qns in the work*/
    printf("Cooperative member (1 = yes, 0 = no): ");
    if (scanf("%d", &member) != 1) {
        printf("Rejected: Cooperative member must be 1 or 0. No slip printed.\n");
        return 1;
    }

    if (member != 1 && member != 0) {
        printf("Rejected: Cooperative member must be 1 or 0. No slip printed.\n");
        return 1;
    }

     /* puting logik for wieght of beans*/
    printf("Weight of beans in kg (10 to 20000): ");
    if (scanf("%d", &weight) != 1) {
        printf("Rejected: Weight must be a whole number. No slip printed.\n");
        return 1;
    }

    if (weight < MIN_WEIGHT || weight > MAX_WEIGHT) {
        printf("Rejected: Weight is out of range. No slip printed.\n");
        return 1;
    }

    /* Conditional logic */
    if (member == 1) {
        price_per_kg = MEMBER_PRICE;
        levy = 0;
    } else {
        price_per_kg = NON_MEMBER_PRICE;
        levy = COOPERATIVE_LEVY;
    }

    value_of_beans = (long long)price_per_kg * weight;
    amount_paid = value_of_beans - levy;

    /* Receipt Generation...this is our output, pliz dont scam us*/
    printf("\n--- Receipt (UGX) ---\n");

    printf("%-16s ", "Price per kg:");
    print_with_commas(price_per_kg);
    printf(" UGX\n");

    printf("%-16s ", "Value of beans:");
    print_with_commas(value_of_beans);
    printf(" UGX\n");

    printf("%-16s ", "Levy:");
    print_with_commas(levy);
    printf(" UGX\n");

    printf("%-16s ", "Amount paid:");
    print_with_commas(amount_paid);
    printf(" UGX\n");

    return 0;
}

#include <stdio.h>


/* function helper to print a whole number with commas */

void print_with_commas(long long num) {
    char text[32];
    int len = sprintf(text, "%lld", num);

    for (int i = 0; i < len; i++) {
        if (i > 0 && (len - i) % 3 == 0) {
            printf(",");
        }
        printf("%c", text[i]);
    }
    }


int main(void) 
{
    /* Named constants */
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

    /* Startup info */
    printf("Program: Produce Buying\n");
    printf("Business: primecrop G23 Farmers Cooperative\n");
    printf(" Day Cohort Group 23\n\n");

    /* Ask for inputs in order */
    printf("Cooperative member (1 = yes, 0 = no): ");
    if (scanf("%d", &member) != 1) {
        printf("Rejected: Cooperative member must be 1 or 0. No slip printed.\n");
        return 1;
    }

    


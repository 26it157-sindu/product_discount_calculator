#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 50
#define NAME_LEN 30
#define BILL_FILE "bill_history.txt"

/* Structure to hold one purchased product */
struct Item {
    char name[NAME_LEN];
    double price;
    int qty;
    double amount;
};

/* Function prototypes */
void clearBuffer(void);
double readPositiveDouble(const char *prompt);
int readPositiveInt(const char *prompt, int max);
double getDiscountPercent(double total);

void printBill(struct Item items[], int n, double total,
               double pct, double disc, double finalAmt, FILE *out);

void showSlabs(void);

/* Discount slabs (predefined) */
double getDiscountPercent(double total)
{
    if (total >= 10000.0)
        return 20.0;
    else if (total >= 5000.0)
        return 15.0;
    else if (total >= 2000.0)
        return 10.0;
    else if (total >= 1000.0)
        return 5.0;
    else
        return 0.0;
}

void clearBuffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

/* Keeps asking until a valid number greater than 0 is entered */
double readPositiveDouble(const char *prompt)
{
    double v;

    while (1) {
        printf("%s", prompt);

        if (scanf("%lf", &v) == 1 && v > 0) {
            clearBuffer();
            return v;
        }

        printf("Invalid input! Enter a number greater than 0.\n");
        clearBuffer();
    }
}

/* Keeps asking until an integer between 1 and max is entered */
int readPositiveInt(const char *prompt, int max)
{
    int v;

    while (1) {
        printf("%s", prompt);

        if (scanf("%d", &v) == 1 && v >= 1 && v <= max) {
            clearBuffer();
            return v;
        }

        printf("Invalid input! Enter a whole number from 1 to %d.\n", max);
        clearBuffer();
    }
}

/* Displays discount slabs */
void showSlabs(void)
{
    printf("\n--- Discount Slabs ---\n");
    printf("Below 1000       : 0%%\n");
    printf("1000 - 1999.99   : 5%%\n");
    printf("2000 - 4999.99   : 10%%\n");
    printf("5000 - 9999.99   : 15%%\n");
    printf("10000 and above  : 20%%\n");
}

/* Prints the bill to any stream (screen or file) */
void printBill(struct Item items[], int n, double total,
               double pct, double disc, double finalAmt, FILE *out)
{
    int i;

    fprintf(out, "\n========== BILL ==========\n");

    fprintf(out, "%-4s %-14s %8s %4s %10s\n",
            "No", "Product", "Price", "Qty", "Amount");

    fprintf(out, "----------------------------------------------\n");

    for (i = 0; i < n; i++) {
        fprintf(out, "%-4d %-14s %8.2f %4d %10.2f\n",
                i + 1, items[i].name, items[i].price,
                items[i].qty, items[i].amount);
    }

    fprintf(out, "----------------------------------------------\n");
    fprintf(out, "Total Amount       : %10.2f\n", total);
    fprintf(out, "Discount (%.0f%%)   : %10.2f\n", pct, disc);
    fprintf(out, "Final Amount to Pay: %10.2f\n", finalAmt);
    fprintf(out, "==============================================\n");
}

int main(void)
{
    struct Item items[MAX_ITEMS];

    int n, i;
    char again;

    double total, pct, disc, finalAmt;

    FILE *fp;

    printf("====================================\n");
    printf("     PRODUCT DISCOUNT CALCULATOR\n");
    printf("====================================\n");

    showSlabs();

    do {
        total = 0.0;

        n = readPositiveInt(
            "\nNumber of products purchased (1-50): ",
            MAX_ITEMS
        );

        for (i = 0; i < n; i++) {

            printf("\nProduct %d\n", i + 1);

            printf("Name : ");
            scanf(" %29[^\n]", items[i].name);
            clearBuffer();

            items[i].price = readPositiveDouble("Price : ");

            items[i].qty = readPositiveInt("Qty : ", 1000);

            items[i].amount = items[i].price * items[i].qty;

            total += items[i].amount;
        }

        pct = getDiscountPercent(total);

        disc = total * pct / 100.0;

        finalAmt = total - disc;

        printBill(items, n, total, pct, disc, finalAmt, stdout);

        fp = fopen(BILL_FILE, "a");

        if (fp != NULL) {
            printBill(items, n, total, pct, disc, finalAmt, fp);
            fclose(fp);

            printf("\nBill saved to %s\n", BILL_FILE);
        }
        else {
            printf("Warning: could not open %s\n", BILL_FILE);
        }

        printf("\nCalculate for another customer? (y/n): ");
        scanf(" %c", &again);
        clearBuffer();

    } while (again == 'y' || again == 'Y');

    printf("\nThank you for using Product Discount Calculator!\n");

    return 0;
}

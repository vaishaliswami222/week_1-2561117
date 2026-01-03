#include <stdio.h>
#include<conio.h>

struct Product
{
    int id;
    char name[20];
    int qty;
    float price;
};

void main() 
{
    struct Product p;
    FILE *fp;
    int i;
    float total, grandTotal = 0;
    int searchId, found = 0;

    fp = fopen("pqr.txt", "w");
    for (i = 0; i < 5; i++)
    {
        printf("Enter ID, Name, Qty, Price for item %d: ", i+1);
        scanf("%d %s %d %f", &p.id, p.name, &p.qty, &p.price);
        fprintf(fp, "%d %s %d %.2f\n", p.id, p.name, p.qty, p.price);
    }
    fclose(fp);

    printf("\nID\tNAME\tQTY\tPRICE\tTOTAL\n");
    printf("--------------------------------------\n");
    fp = fopen("pqr.txt", "r");
    while (fscanf(fp, "%d %s %d %f", &p.id, p.name, &p.qty, &p.price) != EOF) 
    {
        total = p.qty * p.price;
        printf("%-4d %-10s %-5d %-9.2f %.2f\n", p.id, p.name, p.qty, p.price, total);
        grandTotal += total;
    }
    printf("--------------------------------------\n");
    printf("TOTAL BILL: %.2f\n", grandTotal);

    printf("\nEnter ID to search: ");
    scanf("%d", &searchId);
    rewind(fp);
    while (fscanf(fp, "%d %s %d %f", &p.id, p.name, &p.qty, &p.price) != EOF) 
    {
        if (p.id == searchId)
        {
            printf("Found! Name: %s, Qty: %d Price: %.2f\n", p.name, p.qty, p.price);
            found = 1;
            break;
        }
    }
    if (!found) printf("Not found!\n");

    fclose(fp);
    getch();
}
/*
 * Mobile Money Charges System
 * Client: Mobile Money Agent
 * Group: 8 | Case: 8 | Version: B
 */

#include <stdio.h>

int main()
{
    int amount, network, fee, total;
    char networkLabel[20];
    char bandLabel[40];

    /* Program header */
    printf("========================================\n");
    printf("     MOBILE MONEY CHARGES SYSTEM        \n");
    printf("========================================\n");
    printf("Client: Mobile Money Agent\n");
    printf("Assigned Group: 8\n");
    printf("Case: 8\n");
    printf("Version: B\n");
    printf("========================================\n");

    /* Request amount */
    printf("Enter amount to send (500 - 1000000 UGX):\n");
    if (scanf("%d", &amount) != 1) {
        printf("REJECTED: Invalid amount to send.\n");
        printf("Enter a whole number without letters or decimals.\n");
        printf("No slip is printed.\n");
        return 0;
    }

    /* Check amount range */
    if (amount < 500 || amount > 1000000) {
        printf("REJECTED: Amount outside permitted range.\n");
        printf("Enter an amount from 500 to 1000000 UGX.\n");
        printf("No slip is printed.\n");
        return 0;
    }

    /* Request network */
    printf("Enter receiving network:\n");
    printf("1 = Same network\n");
    printf("2 = Other network\n");
    if (scanf("%d", &network) != 1) {
        printf("REJECTED: Invalid receiving network.\n");
        printf("Enter a whole number, either 1 or 2.\n");
        printf("No slip is printed.\n");
        return 0;
    }

    /* Check network value */
    if (network != 1 && network != 2) {
        printf("REJECTED: Invalid receiving network.\n");
        printf("Enter 1 for Same network or 2 for Other network.\n");
        printf("No slip is printed.\n");
        return 0;
    }

    /* Set network label */
    if (network == 1) {
        sprintf(networkLabel, "Same network");
    } else {
        sprintf(networkLabel, "Other network");
    }

    /* Determine band and fee */
    if (amount >= 500 && amount <= 5000) {
        sprintf(bandLabel, "UGX 500 to 5000");
        if (network == 1)
            fee = 300;
        else
            fee = 800;
    }
    else if (amount >= 5001 && amount <= 50000) {
        sprintf(bandLabel, "UGX 5001 to 50000");
        if (network == 1)
            fee = 700;
        else
            fee = 1500;
    }
    else if (amount >= 50001 && amount <= 250000) {
        sprintf(bandLabel, "UGX 50001 to 250000");
        if (network == 1)
            fee = 1200;
        else
            fee = 2500;
    }
    else {  /* 250001 to 1000000 */
        sprintf(bandLabel, "UGX 250001 to 1000000");
        if (network == 1)
            fee = 2000;
        else
            fee = 4000;
    }

    /* Calculate total */
    total = amount + fee;

    /* Print receipt */
    printf("========================================\n");
    printf("         MOBILE MONEY RECEIPT           \n");
    printf("========================================\n");
    printf("Receipt reference:    MMG08-001\n");
    printf("Receiving network:    %s\n", networkLabel);
    printf("Band applied:         %s\n", bandLabel);
    printf("----------------------------------------\n");
    printf("Amount to send:       %d UGX\n", amount);
    printf("Send fee:             %d UGX\n", fee);
    printf("----------------------------------------\n");
    printf("Total paid by sender: %d UGX\n", total);
    printf("========================================\n");

    return 0;
}

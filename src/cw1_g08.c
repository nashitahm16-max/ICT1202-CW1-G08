/*
 * Mobile Money Charges System
 * Client: Mobile Money Agent
 * Group: D-G08 | Case: 8 | Version: B
 */

#include <stdio.h>
#include <string.h> // Needed for strcmp
#include <time.h> // Needed for dynamic receipt reference 

int main()
{
	/* Named constants for amount band */
	const int BAND1_MIN = 500;
	const int BAND1_MAX = 5000;
	const int BAND2_MIN = 5001;
	const int BAND2_MAX = 50000;
	const int BAND3_MIN = 50001;
	const int BAND3_MAX = 250000;
	const int BAND4_MIN = 250001;
	const int BAND4_MAX = 1000000;
	
	/* Named constants for network codes */
	const int SAME_NETWORK = 1;
	const int OTHER_NETWORK = 2;
	
	/* Named constants for fees - Same network */
	const int SAME1 = 300;
	const int SAME2 = 700;
	const int SAME3 = 1200;
	const int SAME4 = 2000;
	
	/* Named constants for fees - Other network */
	const int OTHER1 = 800;
	const int OTHER2 = 1500;
	const int OTHER3 = 2500;
	const int OTHER4 = 4000;
	
    int amount, network, fee, total;
    char networkLabel[20];
    char bandLabel[40];
    char receiptRef[20]; // For dynamic receipt reference 
    char networkInput[20]; // Read network as text
    
    /* Generate dynamic receipt reference */
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    sprintf(receiptRef, "MMG08-%02d%02d%02d", t->tm_hour, t->tm_min, t->tm_sec); // Example result: "MMG08-185644" (based on current time)
    

    /* Program header */
    printf("========================================\n");
    printf("     MOBILE MONEY CHARGES SYSTEM        \n");
    printf("========================================\n");
    printf("Client: Mobile Money Agent\n");
    printf("Assigned Group: D-G08\n");
    printf("Case: 8\n");
    printf("Version: B\n");
    printf("========================================\n");

    /* Request amount */
    printf("Enter amount to send (500 - 1000000 UGX): ");
    
    char extra;
    if (scanf("%d%c", &amount, &extra) != 2 || extra != '\n') 
	{
        printf("REJECTED: Invalid amount to send.\n");
        printf("Enter a whole number without letters or decimals.\n");
        printf("No slip is printed.\n");
        return 0;
    }
    
    /* Check amount range */
    if (amount < BAND1_MIN || amount > BAND4_MAX) 
	{
        printf("REJECTED: Amount outside permitted range.\n");
        printf("Enter an amount from 500 to 1000000 UGX.\n");
        printf("No slip is printed.\n");
        return 0;
    }

    /* Request network */
    printf("Enter receiving network:\n");
    printf("1 = Same network\n");
    printf("2 = Other network\n");
    if (scanf("%19s", networkInput) != 1) 
	{
        printf("REJECTED: Invalid receiving network.\n");
        printf("Enter a whole number, either 1 or 2.\n");
        printf("No slip is printed.\n");
        return 0;
    }
    
    /* Only accept exactly "1" or "2" */
    if (strcmp(networkInput, "1") == 0) {
    	network = SAME_NETWORK;
	}
	else if (strcmp(networkInput, "2") == 0){
		network = OTHER_NETWORK;
	}
	else {
		printf("REJECTED: Invalid receiving network.\n");
		printf("Enter 1 for Same network or 2 for Other network.\n");
		printf("No slip is printed.\n");
		return 0;
	}

    /* Set network label */
    if (network == SAME_NETWORK) 
	{
        sprintf(networkLabel, "Same network");
    } else {
        sprintf(networkLabel, "Other network");
    }

    /* Determine band and fee */
    if (amount >= BAND1_MIN && amount <= BAND1_MAX) {
        sprintf(bandLabel, "UGX 500 to 5000");
        fee = (network == SAME_NETWORK) ? SAME1 : OTHER1;
    }
    else if (amount >= BAND2_MIN && amount <= BAND2_MAX) {
        sprintf(bandLabel, "UGX 5001 to 50000");
        fee = (network == SAME_NETWORK) ? SAME2 : OTHER2;
    }
    else if (amount >= BAND3_MIN && amount <= BAND3_MAX) {
        sprintf(bandLabel, "UGX 50001 to 250000");
        fee = (network == SAME_NETWORK) ? SAME3 : OTHER3;
    }
    else {  /* 250001 to 1000000 */
        sprintf(bandLabel, "UGX 250001 to 1000000");
        fee = (network == SAME_NETWORK) ? SAME4 : OTHER4;
    }

    /* Calculate total */
    total = amount + fee;

    /* Print receipt */
    printf("========================================\n");
    printf("         MOBILE MONEY RECEIPT           \n");
    printf("========================================\n");
    printf("Receipt reference:    %s\n", receiptRef); // Now dynamic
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

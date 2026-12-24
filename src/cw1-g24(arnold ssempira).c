
/*
    VICTORIA UNIVERSITY, KAMPALA
    FACULTY OF SCIENCE AND TECHNOLOGY

    COURSE: ICT 1202/1203 - PROGRAMMING FUNDAMENTALS
    COURSEWORK ONE: DECISION PROBLEMS

    CASE 34, VERSION D: EVENT AND VENUE HIRE

    STUDENT: SSEMPIRA ARNOLD
    GROUP: 24

    CLIENT: SMALL EVENTS COMPANY
*/

#include <stdio.h>

int main()
{
    /* Named constants for tent hire */
    const int TENT_RATE_LOW = 120000;
    const int TENT_RATE_HIGH = 100000;

    /* Named constants for chair hire */
    const int CHAIR_RATE_LOW = 1000;
    const int CHAIR_RATE_MIDDLE = 800;
    const int CHAIR_RATE_HIGH = 600;

    /* Named constants for transport */
    const int ZONE_1_FEE = 50000;
    const int ZONE_2_FEE = 100000;
    const int ZONE_3_FEE = 180000;

    /* Variables */
    int tents, chairs, zone;
    int tentCost, chairCost, transportCost;
    int total;
    int itemCount;

    printf("============================================\n");
    printf("       EVENT AND VENUE HIRE SYSTEM\n");
    printf("============================================\n");
    printf("Client: Small Events Company\n");
    printf("Group: 24\n");
    printf("Case: 34, Version D\n");
    printf("Student: Ssempira Arnold\n");
    printf("--------------------------------------------\n");

    /* Input number of tents */
    printf("Enter number of tents (0-20): ");

    if (scanf("%d", &tents) != 1)
    {
        printf("Error: Invalid number of tents.\n");
        return 1;
    }

    if (tents < 0 || tents > 20)
    {
        printf("Error: Number of tents must be between 0 and 20.\n");
        return 1;
    }

    /* Input number of chairs */
    printf("Enter number of chairs (0-1000): ");

    if (scanf("%d", &chairs) != 1)
    {
        printf("Error: Invalid number of chairs.\n");
        return 1;
    }

    if (chairs < 0 || chairs > 1000)
    {
        printf("Error: Number of chairs must be between 0 and 1000.\n");
        return 1;
    }

    /* Check that at least one item is hired */
    if (tents == 0 && chairs == 0)
    {
        printf("Rejected: The order must have at least one tent or chair.\n");
        return 1;
    }

    /* Input distance zone */
    printf("Enter distance zone (1, 2 or 3): ");

    if (scanf("%d", &zone) != 1)
    {
        printf("Error: Invalid distance zone.\n");
        return 1;
    }

    if (zone < 1 || zone > 3)
    {
        printf("Rejected: Distance zone must be 1, 2 or 3.\n");
        return 1;
    }

    /* Calculate tent hire cost */
    if (tents == 0)
    {
        tentCost = 0;
    }
    else if (tents >= 1 && tents <= 4)
    {
        tentCost = tents * TENT_RATE_LOW;
    }
    else
    {
        tentCost = tents * TENT_RATE_HIGH;
    }

    /* Calculate chair hire cost */
    if (chairs >= 0 && chairs <= 99)
    {
        chairCost = chairs * CHAIR_RATE_LOW;
    }
    else if (chairs >= 100 && chairs <= 299)
    {
        chairCost = chairs * CHAIR_RATE_MIDDLE;
    }
    else
    {
        chairCost = chairs * CHAIR_RATE_HIGH;
    }

    /* Calculate transport cost using switch */
    switch (zone)
    {
        case 1:
            transportCost = ZONE_1_FEE;
            break;

        case 2:
            transportCost = ZONE_2_FEE;
            break;

        case 3:
            transportCost = ZONE_3_FEE;
            break;

        default:
            printf("Invalid distance zone.\n");
            return 1;
    }

    /* Calculate total cost */
    total = tentCost + chairCost + transportCost;

    /* Calculate total items hired */
    itemCount = tents + chairs;

    /* Print receipt */
    printf("\n");
    printf("============================================\n");
    printf("          EVENT HIRE RECEIPT\n");
    printf("============================================\n");

    printf("Student: Ssempira Arnold\n");
    printf("Group: 24\n");
    printf("Case: 34 Version D\n");

    printf("--------------------------------------------\n");
    printf("Number of tents:       %d\n", tents);
    printf("Number of chairs:      %d\n", chairs);
    printf("Distance zone:         %d\n", zone);

    printf("--------------------------------------------\n");
    printf("CHARGE BREAKDOWN\n");
    printf("--------------------------------------------\n");

    printf("Tent hire:       UGX %d\n", tentCost);
    printf("Chair hire:      UGX %d\n", chairCost);
    printf("Transport:       UGX %d\n", transportCost);

    printf("--------------------------------------------\n");
    printf("Total items hired:     %d\n", itemCount);
    printf("--------------------------------------------\n");
    printf("TOTAL AMOUNT:    UGX %d\n", total);
    printf("============================================\n");
    printf(" Thank you for choosing our services!\n");
    printf("============================================\n");

    return 0;
}


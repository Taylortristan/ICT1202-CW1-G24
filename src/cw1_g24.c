/*
*ICT 1202 Coursework One- Group 24
*Case 34, Version D:Tent and Chair Hire
*/

#include <stdio.h>

/* Named constants for rates and limits */

#define TENT_BAND1_MAX     4
#define TENT_RATE1         120000
#define TENT_RATE2         100000
#define TENT_MAX           20


#define CHAIR_BAND1_MAX     99
#define CHAIR_BAND2_MAX     299
#define CHAIR_RATE1         1000
#define CHAIR_RATE2         800
#define CHAIR_RATE3         600
#define CHAIR_MAX           1000


#define ZONE1_FEE           50000
#define ZONE2_FEE           100000
#define ZONE3_FEE           180000

int main(void)
{
    int tents, chairs, zone;
    int tentRate, chairRate;
    int tentHire, chairHire, transport, total;
    const char *zoneName;

    /* ---------- Program heading ---------- */
    printf("==============================================\n");
    printf("   TENT AND CHAIR HIRE CALCULATOR\n");
    printf("   Client: Tent and Chair Hire Service\n");
    printf("   Group 24 (Case 34, Version D)\n");
    printf("==============================================\n\n");

    /* ---------- Input 1: number of tents ---------- */
    printf("Enter number of tents (0 to %d): ", TENT_MAX);
    if (scanf("%d", &tents) != 1) {
        printf("\nRejected: Number of tents must be a whole number. No slip is printed.\n");
        return 1;
    }
    if (tents < 0 || tents > TENT_MAX) {
        printf("\nRejected: Number of tents must be from 0 to %d (you entered %d). No slip is printed.\n",
               TENT_MAX, tents);
        return 1;
    }

    /* ---------- Input 2: number of chairs ---------- */
    printf("Enter number of chairs (0 to %d): ", CHAIR_MAX);
    if (scanf("%d", &chairs) != 1) {
        printf("\nRejected: Number of chairs must be a whole number. No slip is printed.\n");
        return 1;
    }
    if (chairs < 0 || chairs > CHAIR_MAX) {
        printf("\nRejected: Number of chairs must be from 0 to %d (you entered %d). No slip is printed.\n",
               CHAIR_MAX, chairs);
        return 1;
    }

    /* ---------- Input 3: distance zone ---------- */
    printf("Enter distance zone (1 = within town, 2 = up to 30 km, 3 = over 30 km): ");
    if (scanf("%d", &zone) != 1) {
        printf("\nRejected: Distance zone must be a whole number (1, 2 or 3). No slip is printed.\n");
        return 1;
    }
    if (zone < 1 || zone > 3) {
        printf("\nRejected: Distance zone must be 1, 2 or 3 (you entered %d). No slip is printed.\n", zone);
        return 1;
    }

    /* ---------- Check: the order must not be empty ---------- */
    if (tents == 0 && chairs == 0) {
        printf("\nRejected: The order must have at least one tent or chair. No slip is printed.\n");
        return 1;
    }

    /* ---------- Process: tent hire (band of the total sets the price) ---------- */
    if (tents <= TENT_BAND1_MAX) {
        tentRate = TENT_RATE1;       /* 0 tents also lands here: 0 x rate = 0 */
    } else {
        tentRate = TENT_RATE2;
    }
    tentHire = tents * tentRate;

    /* ---------- Process: chair hire (band of the total sets the price) ---------- */
    if (chairs <= CHAIR_BAND1_MAX) {
        chairRate = CHAIR_RATE1;
    } else if (chairs <= CHAIR_BAND1_MAX) {
        chairRate = CHAIR_RATE2;
    } else {
        chairRate = CHAIR_RATE3;
    }
    chairHire = chairs * chairRate;

    /* ---------- Process: transport (a fixed category, so switch) ---------- */
    switch (zone) {
        case 1:
            transport = ZONE1_FEE;
            zoneName = "Zone 1 (within town)";
            break;
        case 2:
            transport = ZONE2_FEE;
            zoneName = "Zone 2 (up to 30 km)";
            break;
        default:
            transport = ZONE3_FEE;
            zoneName = "Zone 3 (over 30 km)";
            break;
    }

    total = tentHire + chairHire + transport;

    /* ---------- Output: the slip ---------- */
    printf("\n==============================================\n");
    printf("              HIRE SLIP\n");
    printf("==============================================\n");
    printf("----------------------------------------------\n");
    printf("%-14s %4d x UGX %7d\n", "Tents:", tents, tentRate);
    printf("%-14s %4d x UGX %7d\n", "Chairs:", chairs, chairRate);
    printf("%-14s %s\n", "Transport:", zoneName);
    printf("----------------------------------------------\n");
    printf("%-20s UGX %12d\n", "Tent hire", tentHire);
    printf("%-20s UGX %12d\n", "Chair hire", chairHire);
    printf("%-20s UGX %12d\n", "Transport", transport);
    printf("----------------------------------------------\n");
    printf("%-20s UGX %12d\n", "TOTAL", total);
    printf("==============================================\n");
    printf("Items hired: %d tent(s) and %d chair(s)\n", tents, chairs);   /* extension 2 */
    printf("Thank you for choosing our hire service.\n");

    return 0;
}


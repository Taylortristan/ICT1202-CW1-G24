
#include <stdio.h>

int main()
{
    // Variable declarations
    char memberName[50];
    int loanPeriod;
    float loanAmount;
    float interestRate;
    float processingFeeRate;
    float interest;
    float processingFee;
    float totalRepayment;
    float monthlyInstallment;

    // Program heading
    printf("====================================\n");
    printf("       GROUP 24 SACCO LOANS\n");
    printf("       VICTORIA UNIVERSITY\n");
    printf("====================================\n");

    // Getting member details
    printf("Enter member's full name: ");
    scanf(" %49[^\n]", memberName);

    printf("Enter loan amount (UGX): ");
    if (scanf("%f", &loanAmount) != 1 || loanAmount <= 0)
    {
        printf("Invalid loan amount!\n");
        return 1;
    }

    printf("Enter loan period in months: ");
    if (scanf("%d", &loanPeriod) != 1 || loanPeriod <= 0)
    {
        printf("Invalid loan period!\n");
        return 1;
    }

    printf("Enter annual interest rate (%%): ");
    if (scanf("%f", &interestRate) != 1 ||
        interestRate < 0)
    {
        printf("Invalid interest rate!\n");
        return 1;
    }

    printf("Enter processing fee rate (%%): ");
    if (scanf("%f", &processingFeeRate) != 1 ||
        processingFeeRate < 0)
    {
        printf("Invalid processing fee rate!\n");
        return 1;
    }

    // Processing loan calculations
    interest = loanAmount * (interestRate / 100)
               * (loanPeriod / 12.0);

    processingFee = loanAmount *
                    (processingFeeRate / 100);

    totalRepayment = loanAmount + interest +
                     processingFee;

    monthlyInstallment = totalRepayment / loanPeriod;

    // Printing loan receipt
    printf("\n====================================\n");
    printf("          SACCO LOAN RECEIPT\n");
    printf("====================================\n");

    printf("Member Name       : %s\n", memberName);
    printf("Loan Amount       : UGX %.2f\n", loanAmount);
    printf("Loan Period       : %d months\n", loanPeriod);
    printf("Interest          : UGX %.2f\n", interest);
    printf("Processing Fee    : UGX %.2f\n", processingFee);

    printf("------------------------------------\n");
    printf("Total Repayment   : UGX %.2f\n", totalRepayment);
    printf("Monthly Payment   : UGX %.2f\n", monthlyInstallment);
    printf("====================================\n");
    printf("Thank you for using Group 24 SACCO.\n");

    return 0;
}


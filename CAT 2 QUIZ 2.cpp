/*
Name:Rajabu Gabriel Kereto
Reg No:28736
Date:3/11/2025
*/
#include <stdio.h>

int main() {
	float hours, wage, gross_pay, tax, net_pay;
	
	printf("Enter hours worked: ");
	scanf("%f", &hours);
	printf("Enter hourly wage: ");
	scanf("%f", &wage);
	
	if (hours >40) {
		gross_pay = (40 * wage) + ((hours - 40) * 1.5 * wage);
	} else {
		gross_pay = hours * wage;
	}
	
	if (gross_pay > 600) {
		tax = (600 * 0.15) + ((gross_pay - 600) * 0.20);
	} else {
		tax = gross_pay * 0.15;
	}
	
	net_pay = gross_pay - tax;
	
	printf("Gross Pay: $%.2f\n", gross_pay);
	printf("Taxes: $%.2f\n", tax);
	printf("Net Pay: $%.2f\n", net_pay);
	
	return 0;
}
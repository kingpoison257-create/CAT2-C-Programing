/*
Name:Rajabu Gabriel Kereto
Reg No:28736
Date:3/11/2025
*/
#include <stdio.h>
#include <stdlib.h>

#define NUM_INTEGERS 10

void write_to_file() {
	FILE *file = fopen("input.txt", "w");
	if (file == NULL) {
		printf("Error: Could not open input.txt for wriying.\n");
		return;
	}
	printf("Enter %d integers:\n", NUM_INTEGERS);
	for (int i = 0; i < NUM_INTEGERS; i++) {
		int num;
		printf("Integers %d: ", i + 1);
		scanf("%d", &num);
		fprintf(file, "%d\n", num);
	}
	fclose(file);
	printf("10 integers have been written to input.txt\n");
}

void process_file() {
	FILE *input_file = fopen("input.txt", "r");
	if (input_file == NULL) {
		printf("Error: Could not open input.txt for reading.\n");
	return;
}

FILE *output_file = fopen("output.txt", "w");
if (output_file == NULL) {
	printf("Error: Could not open ouput.txt for writing.\n");
	fclose(input_file);
	return;
}

int sum = 0;
int count = 0;
int num;

while (fscanf(input_file, "%d", &num) == 1) {
	sum += num;
	count++;
}

double average = (double)sum / count;

fprintf(output_file, "sum: %d\n", sum);
fprintf(output_file, "Average: %.2f\n",average);

fclose(input_file);
fclose(output_file);
printf("Sum and average have been calculated and written to output.txt\n");
}

void display_files() {
	FILE *input_file = fopen("input.txt", "r");
	if (input_file == NULL) {
		printf("Error: Could not open input.txt for reading.\n");
	} else {
		printf("\n--- Contents of input.txt ---\n");
		char c;
		while ((c = fgetc(input_file)) != EOF) {
			putchar(c);
		}
		fclose(input_file);
	}
	
	FILE *output_file = fopen("output.txt", "r");
	if (output_file == NULL) {
		printf("\nError: Could not open output.txt for reading.\n");
	}else {
		printf("\n--- Contents of output.txt ---\n");
		char c;
		while ((c = fgetc(output_file)) != EOF) {
			putchar(c);
		}
		fclose(output_file);
	}
}

int main() {
	write_to_file();
	process_file();
	display_files();
	return 0;
}
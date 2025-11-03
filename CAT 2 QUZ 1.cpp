/*
Name:Rajabu Gabriel Kereto
Reg NO:28736
Date:3/11/2025
*/
#include <stdio.h>

int main() {
	int scores[2][2] = {{65, 92}, {84, 72}};
	
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			printf("%d ", scores[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
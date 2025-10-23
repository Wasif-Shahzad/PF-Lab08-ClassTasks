#include <stdio.h>

int main() {
	int n, m;
	printf("Enter the number of rows: ");
	scanf("%d", &n);
	printf("Enter the number of columns: ");
	scanf("%d", &m);
	
	printf("\nStudent seating chart: \n");
	printf("====================== \n");
	printf("(x = Student, o = Empty)\n");
	int total = n * m, seated = 0;
	for(int i = 1; i <= n; i++) {
		printf("Row %d ", i);
		for(int j = 1; j <= m; j++) {
			if(i % 2 == 0) {
				if(j % 2 == 1) printf("o ");
				else {
					printf("x ");
					seated++;
				}
			} else {
				if(j % 2 == 1) {
					printf("x ");
					seated++;
				}
				else printf("o ");
			}
		}
		printf("\n");
	}
	
	printf("\nSummary:\n");
	printf("Students seated: %d\n", seated);
	printf("Empty desks: %d\n", total - seated);
	printf("Total desks: %d\n", total);
}
#include <stdio.h>

int main() {
	int n;
	printf("Enter the number of rows: ");
	scanf("%d", &n);
	for(int i = 1; i <= n; i++) {
		printf("%3d: ", i);
		for(int j = 1; j <= 10; j++) {
			printf("%4d", i * j);
		}
		printf("\n");
	}
}
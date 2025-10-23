#include <stdio.h>

int main() {
	int matrix[3][3] = {
		{12, 34, 56},
		{72, 4, 6},
		{90, 67, 12},
	};
	int x = -1, y = -1;
	int mx = 0;
	for(int i = 0; i < 3; i++) {
		for(int j = 0; j < 3; j++) {
			if(matrix[i][j] > mx) {
				mx = matrix[i][j];
				x = i, y = j;
			}
		}
	}
	printf("%d\n", mx);
	printf("%d %d", x, y);
}
#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, y, z;

    // Get dimensions from user
    printf("Enter dimensions (x y z): ");
    if (scanf("%d %d %d", &x, &y, &z) != 3 || x <= 0 || y <= 0 || z <= 0) {
        printf("Invalid input. Dimensions must be positive integers.\n");
        return 1;
    }

    // Declare a 3D array with variable length (C99 feature)
    int arr[x][y][z];

    // Input values into the 3D array
    printf("Enter %d elements:\n", x * y * z);
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                if (scanf("%d", &arr[i][j][k]) != 1) {
                    printf("Invalid input. Please enter integers only.\n");
                    return 1;
                }
            }
        }
    }

    // Display the 3D array
    printf("\n3D Array Elements:\n");
    for (int i = 0; i < x; i++) {
        printf("Block %d:\n", i + 1);
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}

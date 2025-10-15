#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);  

    int accounts[50][50];  

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &accounts[i][j]);
        }
    }

    int maxWealth = 0;

    for (int i = 0; i < m; i++) {
        int currentWealth = 0;
        for (int j = 0; j < n; j++) {
            currentWealth += accounts[i][j];
        }
        if (currentWealth > maxWealth) {
            maxWealth = currentWealth;
        }
    }

    printf("%d\n", maxWealth);

    return 0;
}

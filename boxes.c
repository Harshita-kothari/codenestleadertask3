#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    char boxes[2001];
    scanf("%s", boxes);  

    int n = strlen(boxes);
    int answer[2000];  

    for (int i = 0; i < n; i++) {
        answer[i] = 0;
        for (int j = 0; j < n; j++) {
            if (boxes[j] == '1') {
                answer[i] += abs(i - j);  
            }
        }
    }

    
    for (int i = 0; i < n; i++) {
        printf("%d", answer[i]);
        if (i != n - 1) {
            printf(" ");
        }
    }

    printf("\n");
    return 0;
}

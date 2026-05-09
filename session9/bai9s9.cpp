#include <stdio.h>

int main() {
    int mang[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(mang) / sizeof(mang[0]);
    
    int i, j;
    int maxCount = 0;
    int mostFrequentElement = mang[0];

    for (i = 0; i < n; i++) {
        int currentCount = 0;
        for (j = 0; j < n; j++) {
            if (mang[j] == mang[i]) {
                currentCount++;
            }
        }

        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = mang[i];
        }
    }

    printf("%d\n", mostFrequentElement);

    return 0;
}

#include <stdio.h>
#include <limits.h>

int main() {
    int prices[] = {100, 90, 80, 110, 120};
    int n = sizeof(prices) / sizeof(prices[0]);
    int buy_price = prices[0];
    int min_loss = INT_MAX;
    int best_month = -1;
    int i;

    printf("Gia co phieu cac thang: ");
    for (i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");

    printf("Mua vao thang 1 voi gia: %d\n", buy_price);

    for (i = 1; i < n; i++) {
        if (prices[i] < buy_price) {
            int current_loss = buy_price - prices[i];
            if (current_loss < min_loss) {
                min_loss = current_loss;
                best_month = i + 1;
            }
        }
    }

    if (best_month != -1) {
        printf("Ban se lo it nhat khi ban vao thang %d (lo %d)\n", best_month, min_loss);
    } else {
        printf("Khong co thang nao bi lo so voi gia mua ban dau\n");
    }

    return 0;
}

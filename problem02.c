
#include <stdio.h>
#include <string.h>

long long countDigitSum(long long number, int targetSum) {
    char num[20];
    sprintf(num, "%lld", number);

    int n = strlen(num);
    long long dp[20][82][2] = {0};

    dp[0][0][1] = 1;

    for (int i = 0; i < n; ++i) {
        int digit = num[i] - '0';

        for (int sum = 0; sum <= targetSum; ++sum) {
            for (int tight = 0; tight <= 1; ++tight) {
                if (dp[i][sum][tight] == 0) continue;

                int limit = tight ? digit : 9;

                for (int d = 0; d <= limit; ++d) {
                    if (sum + d <= targetSum) {
                        int newTight = tight && (d == digit);
                        dp[i+1][sum+d][newTight] += dp[i][sum][tight];
                    }
                }
            }
        }
    }

    return dp[n][targetSum][0] + dp[n][targetSum][1];
}

int main(void) {
    FILE *file = fopen("input.txt", "r");

    long long L, R;
    int S;

    fscanf(file, "%lld %lld %d", &L, &R, &S);

    fclose(file);

    long long result = countDigitSum(R, S) - countDigitSum(L-1, S);

    printf("Count: %lld\n", result);

    return 0;
}

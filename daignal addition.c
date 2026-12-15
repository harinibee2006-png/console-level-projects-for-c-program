#include <stdio.h>

int main() {
    int n,m;
    scanf("%d %d",&n,&m);

    int arr[n][m];
    int p_sum = 0, s_sum = 0;

  
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                p_sum += arr[i][j];
            }
            if (i + j == n - 1) {
                s_sum += arr[i][j];
            }
        }
    }

    printf("%d", p_sum+s_sum);
   
    return 0;
}



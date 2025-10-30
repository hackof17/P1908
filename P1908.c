#include <stdio.h>
#define N 500000
int dp[N];

int main()
{
    int count=0, end=0, n, a;
    int l, r, mid;
    scanf("%d", &n);
    for (int i=0; i<n; i++){
        scanf("%d", &a);
        if (!i) { dp[end++] = a; continue;}
        if (a >= dp[end-1]) dp[end++] = a;
        else {
            // 二分查找找到最接近a且比a大的数, 找到后插入当前a
            l = 0; r = end;
            while (l < r){
                mid = (l+r)/2;
                if (dp[mid] <= a) l = mid+1;
                else r = mid;
            }
            // 此时得到l = r, l所指向的值或是最右边的自己, 或是最小的较大数
            if (dp[l] == a) count += end-l-1;
            else count += end-l;
            for (int j=end; j>l; j--) dp[j] = dp[j-1];
            dp[l] = a; end++;
        }
    }
    printf("%d\n", count);
    return 0;
}
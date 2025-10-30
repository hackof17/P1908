n = int(input())
data = list(map(int, input().split()))
dp = [data[0]]; end = 1; count = 0

for i in range(1, n):
    a = data[i]
    if a >= dp[end-1]:
        dp.append(a); end += 1
        continue
    l, r = 0, end
    while l < r:
        mid = int((l+r)/2)
        if dp[mid] <= a:
            l = mid+1
        else:
            r = mid
    if dp[l] == a:
        count += end-l-1
    else:
        count += end-l
    dp.insert(l, a)
    end+=1
print(count)
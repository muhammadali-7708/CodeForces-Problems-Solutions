num, t = map(int, input().split())
while(t):
    if (num % 10 == 0):
        num = num // 10
    else:
        num = num - 1
    t = t - 1

print(num)

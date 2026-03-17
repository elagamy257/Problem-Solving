n, k = map(int, input().split())
s = input()

for char in "abcdefghijklmnopqrstuvwxyz":
    if k == 0:
        break 
    
    ctr = s.count(char)
    
    if k >= ctr:
        s = s.replace(char, "", ctr)
        k -= ctr
    else:
        s = s.replace(char, "", k)
        k = 0

print(s)
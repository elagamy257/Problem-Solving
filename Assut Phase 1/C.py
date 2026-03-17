from collections import Counter

s1 = input()
s2 = input()

letter = Counter(s1)
ch = True

for char in s2:
    if char == ' ':
        continue
    
    if letter[char] > 0:
        letter[char] -= 1 
    else:
        ch = False
        break 

if ch:
    print("YES")
else:
    print("NO")
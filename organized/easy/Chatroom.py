# s = input()
# it = iter(s)
# tar = "hello"
# ok = all(char in it for char in tar)
# print("YES"if ok else "NO")

#another sol

s = input()
p=0
target = "hello"

for c in s:
    if c == target[p]:
        p+=1
    if p ==len(target):
        break


if p==len(target):
    print("YES")
else:
    print("NO")
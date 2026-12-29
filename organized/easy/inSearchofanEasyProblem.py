n = int(input())

x = (input().split())
hard = False
for c in x:
    if c == "1":
        hard = True
print("hard"if hard else"easy")
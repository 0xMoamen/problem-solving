s = input()
s = s.lower()

vowl = ["a", "o", "y", "e", "u", "i"]
res = ""
for c in s:
    if c  not in vowl:
        res+="."
        res+=c
    
print(res)
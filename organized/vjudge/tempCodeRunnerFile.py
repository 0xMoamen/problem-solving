name = input("")
values = 0
alphabet = "abcdefghijklmnopqrstuvwxyz"
di = {char: 0 for char in alphabet}
for i in name:
    for x in di:
        if i == x:
            di[x]+=1
for i in alphabet:
    if di[i]>1:
        di[i]=1
    values+=di[i]
if (values%2==0):
    print("CHAT WITH HER!")
else:
    print("IGNORE HIM!")



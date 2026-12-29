n = int(input())
res = 0

while(n>0):
    a = n%10
    if (a==4 or a==7):
        res+=1;
    n//=10

print("YES"if(res==4 or res==7 or res ==44 or res ==47 or res ==74 or res ==77 )else"NO")


n =  int(input())
x,y,z=0,0,0
for i in range(n):
    a,b,c = map(int,input().split())
    x+=a
    y+=b
    z+=c

print("YES" if (x==0+y==0+z==0)==True else "NO")
# print((x==0+y==0+z==0)==True)
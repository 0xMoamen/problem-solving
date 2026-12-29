n,t = map(int,input().split())

q = list(input())


for i in range(t):
    ind = []
    for  i  in range(n-1):
            if q[i]=="B" and q[i+1]=="G":
                ind.append(i)
    for i in ind:
        q[i],q[i+1]=q[i+1],q[i]


print("".join(q))


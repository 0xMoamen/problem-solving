yint = int(input())


for i in range(yint+1,9013):
    ystr = str(i)
    dis = {}
    can = True
    for c in ystr:
        if (c in dis): dis[c]+=1
        else: dis[c]=1
    for k in dis.values():
        if k > 1:
            can = False
    if can:
        print(i)
        break
    
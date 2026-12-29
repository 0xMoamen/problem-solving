t = int(input())

for i in range(t):
    n = int(input())
    mywords =[]
    unique_words = {}
    mymap = {}
    # dict the words by size
    for j in range(n):
        s = input()
        mywords[len(s)].append(s)
        unique_words[s]=s
    
    possible_sums = {}
    for s1 in unique_words:
        for s2 in unique_words:
            mymap[s1+s2]=1
    for s in mywords:
        if (mymap.get(s)==1):
            print(1,sep="",end="")
        else:
            print(0,sep="",end="")
    print()
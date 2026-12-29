

def bestsum(target,numbers,memo={}):
    if (target==0):
        return []
    if (target<0):
        return None
    if (target in memo): return memo[target]
    short = None
    for num in numbers:
        remainder = target - num
        remainderRes = bestsum(remainder,numbers,memo)
        if (remainderRes!=None):
            comb = remainderRes +[num]

            if short==None or len(comb)<len(short):
                short = comb
    memo[target]=short
    return short


print(bestsum(100,[1,2,5,2,1,1,1,1,1,1,1,1,11]))



def can (target,words,memo={}):
    if (target in memo): return memo[target]
    if (target==''):
        return True


    for word in words:
        if (word=='') : continue
        if (target.find(word)==0):
            suffix = target.removeprefix(word)
            if (can(suffix,words,memo)):
                memo[target] = True
                return True

    memo[target] = False
    return False

print(can('123',['123']))
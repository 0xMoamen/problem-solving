import numpy as np
import pandas as pd


df = pd.DataFrame(np.random.randint(1,5),index=(range(1,5)),columns=("W","Y","X"))
print(df.map())

#     mem = {}
#     text = text.lower()
#     for c in text:
#         if c not in mem:
#             mem[c]=1
#         else:
#             mem[c]+=1
#     res={}
#     for key,value in mem.items():
#         if value>=2:
#             res[key]=value
            
#     return len(res)


# def to_(text):
#     res = ""
#     points =0
#     for i in range(len(text)):
#         if text[i]==('_'):
#             points+=1
#             continue
#         if (points):
#             res+=text[i].upper()
#             points-=1
#         else:
#             res+=text[i]
#     return res
# print(to_("the_stealth_warrior"))
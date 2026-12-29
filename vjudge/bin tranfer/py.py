import threading 
import time
date1 = time.perf_counter()
def t1():
    
    print ("Welcome To thread 1")

    def first():
        print ("1")

    def second():
        print ("2")

    first()

def t2():
    print ("Welcome To thread 2")

    def three():
        print ("3")

    def four ():
        print("4")

    three()
    four()


t1=threading.Thread(target=t1)
t2=threading.Thread(target=t2)
t1.start()
t2.start()



date2 = time.perf_counter()
print(date2-date1)

a = [input() for i in range(10)]

a = list(map(int, a))



def nnn(n) :
    return n%42

b = list(map(nnn,a))

c = set(b)


print(len(c))


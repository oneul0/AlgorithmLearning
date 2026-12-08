n = int(input())


m = list(map(int, input().split()))

d = max(m)

qq = []

for i in m :
    
    qq.append(i/d*100)



print (sum(qq)/n)

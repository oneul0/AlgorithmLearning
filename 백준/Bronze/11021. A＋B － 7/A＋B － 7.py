aa = int(input())

for i in range(aa) :
    a,b = map(int, input().split())
    bb = a + b
    print("Case #{0}: {1}".format(i+1, bb))
a = int(input())
b = int(input())
c = int(input())

q = a*b*c

ll = list(map(int, str(q)))

ll.sort()




print(ll.count(0))
print(ll.count(1))
print(ll.count(2))
print(ll.count(3))
print(ll.count(4))
print(ll.count(5))
print(ll.count(6))
print(ll.count(7))
print(ll.count(8))
print(ll.count(9))

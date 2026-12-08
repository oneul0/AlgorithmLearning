n = int(input())
for i in range(0,n) :
    o_li = list(input())
    
    o_score = 0
    sum = 0
    for ox in o_li :
        if ox == 'O':
            o_score += 1
            sum += o_score
        else :
            o_score = 0
    print(sum)


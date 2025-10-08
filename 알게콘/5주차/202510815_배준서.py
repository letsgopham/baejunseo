for num in range(1, 100):
    if num <=9:
        if num%3==0:
            print(num, "짝", end="")
        else:
            print(num, end="")
    else:
        print(num, end=" ")

        firstnum=num//10
        secnum=num%10

        if firstnum%3==0:
            print("짝", end="")
        if secnum%3==0 and secnum!=0:
            print("짝", end="")
    print()
import random

while True:
    com=random.randint(0,2) #0,1,2
    user=int(input("가위(0), 바위(1), 보자기(2) 중 선택 : "))

    if com==0: #가위        
        if user ==0:
            print("컴퓨터 : 가위, 나 : 가위 / 비겼습니다.")
        elif user == 1 :
            print("컴퓨터 : 가위, 나 : 바위 / 내가 이겼습니다.")
            break
        elif user == 2 :
            print("컴퓨터 : 가위, 나 : 보자기 / 내가 졌습니다.")
        else:
            print("0~2 중에 선택해야 합니다.")


    elif com==1: #바위
        if user ==0:
            print("컴퓨터 : 바위, 나 : 가위 / 내가 졌습니다.")
        elif user == 1 :
            print("컴퓨터 : 바위, 나 : 바위 / 비겼습니다.")
        elif user == 2 :
            print("컴퓨터 : 바위, 나 : 보자기 / 내가 이겼습니다.")
            break
        else:
            print("0~2 중에 선택해야 합니다.")
        


    else:  #com==2,보자기
        if user ==0:
            print("컴퓨터 : 보자기, 나 : 가위 / 내가 이겼습니다.")
            break
        elif user == 1 :
            print("컴퓨터 : 보자기, 나 : 바위 / 내가 졌습니다.")
        elif user == 2 :
            print("컴퓨터 : 보자기, 나 : 보자기 / 비겼습니다.")
        else:
            print("0~2 중에 선택해야 합니다.")
root = {"value": 7, "left": None, "right": None}
root["left"] = {"value": 3, "left": {"value": 1, "left": None, "right": None},
                                  "right": {"value": 5, "left": None, "right": None}}
root["right"] = {"value": 9, "left": None, "right": None}

new = int(input("삽입할 숫자 입력: "))
current = root
while True:
    print("현재노드", current["value"], "과 비교중...")
    if new < current["value"]:
        if current["left"] is None:
            print(new, "<", current["value"], "--> 왼쪽으로 이동")
            current["left"] = {"value": new, "left":None, "right":None}
            print("왼쪽 자리에 새 노드 삽입")
            break
        else:
            current = current["left"]
    elif new > current["value"]:
        if current["right"] is None:
            print(new, ">", current["value"], "--> 오른쪽으로 이동")
            current["right"] = {"value": new, "right":None, "right":None}
            print("오른쪽 자리에 새 노드 삽입")
            break
        else:
            current = current["right"]
    else:
        print("같은 값을 포함하고 있음.")
        break
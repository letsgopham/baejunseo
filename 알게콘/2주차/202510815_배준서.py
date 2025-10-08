list = ['감귤','하르방','성계']
list2 = []
list3 = []

while list:
    list3.append(list.pop())
    print("제주도에서 비행기로 입고: ", list3)

while list3:
    list2.append(list3.pop())
    print("비행기에서 김포로 출고: ", list2)
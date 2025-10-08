menu1 = ['아아', '뜨아', '돌체', '아이스티']
order = []
team = []
print("메뉴: ", menu1)
i=0

while i < 3:
    name = input("이름을 입력하세요. : ")
    team.append(name)
    menu_order = input("주문할 메뉴를 입력하세요. :")
    print("앞에 {0} 팀의 대기가 있습니다.".format(len(team)-1))
    i += 1

while True:
    order.append({name: menu_order,})
    j=1
    print("{0}번째 메뉴 완성: {1}".format(j,order.pop(0)))
    if len(order) == 0:
        break
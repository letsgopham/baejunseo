import turtle

turtle.shape("turtle")

n = int(input("몇 각형으로 할거냐?: "))

for i in range(n):
    turtle.forward(100)
    turtle.left(360/n)

import random

def gcd(a, b):
    while b!=0:
        a, b=b, a%b
    return a
def is_prime_num(n):
        a=0
        for i in range(2,n):
            if n%i==0:
                a=1
        if a==1:
            print("plz enter \"prime number\".")
            return 0
        elif a==0:
            return 1
while True:
    p=int(input("Enter 1st prime number: "))
    if is_prime_num(p)==1:
        break
while True:
    q=int(input("Enter 2nd prime number: "))
    if is_prime_num(q)==1:
        if q==p:
            print("Can't use same prime number.")
        elif q*p<256:
            print("Can't use English string.")
            YN=input("(Yes/No): ")
            if YN in ["yes", "y", "Y", "YES", "Yes"]:
                break
            else:
                pass
        elif 255<q*p<55204:
            print("Can't use Korean string.")
            YN=input("(Yes/No): ")
            if YN in ["yes", "y", "Y", "YES", "Yes"]:
                break
            else:
                pass
        else:
            break
n=p*q
phi=(p-1)*(q-1)
eList=[]
while True:
    for i in range(1, phi):
        if gcd(i, phi) == 1:
            eList.append(i)
    break
#choose random e
e=random.choice(eList)
print(f"e is {e}")
#choose d
d=1
while True:
    if d*e%phi == 1:
        print(f"d is {d}")
        break
    d+=1
#암호화할 문장 입력
while True:
    M=input("Please enter the sentence you want to encrypt: ")
    Check_M=input("Are you going to use this sentence?(Y/N): ")
    if Check_M in ["yes", "y", "Y", "YES", "Yes"]:
        break
print("\nEncrypting message...\n\n")
#암호화할 메시지 아스키코드 변환
m_list=[]
for i in M:
    m=ord(i)
    c=m**e%n
    m_list.append(c)
#암호화한 메시지 출력
print("Encryption successful!\n\n\033[93mEncrypted message: \033[0m", end="")
for c in m_list:
    c1=chr(c)
    print("\033[31m",c1,"\033[0m", end="")
print("")
#암호화된 메시지 복호화
print("\nDecrypting message...\n\n")
decryp_m=[]
for c in m_list:
    m=c**d%n
    decryp_m.append(m)
print("Decryption successful!\n\n\033[96mDecrypted message: \033[0m", end="")
for i in decryp_m:
    m1=chr(i)
    print("\033[92m",m1,"\033[0m", end="")
print("")
print("")
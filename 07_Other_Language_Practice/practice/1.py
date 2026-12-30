def factorial(a):
    if a>0:
        return a*factorial(a-1)
    else:
        return 1
a=int(input("Enter your number:="))
print(factorial(a))

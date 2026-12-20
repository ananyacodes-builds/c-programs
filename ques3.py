def factorial(n):
    fact = 1
    while n > 0:
        fact = fact * n
        n = n - 1
    return fact


def is_strong(num):
    original = num
    total = 0

    while num > 0:
        digit = num % 10
        total = total + factorial(digit)
        num = num // 10

    if total == original:
        return True
    else:
        return False


number = int(input("Enter a number: "))

if is_strong(number):
    print(number, "is a Strong Number")
else:
    print(number, "is not a Strong Number")
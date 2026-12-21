def is_prime(n):
    if n <= 1:
        return False

    for i in range(2, n):
        if n % i == 0:
            return False

    return True


def factorial(n):
    if n < 0:
        return "Not defined"

    fact = 1
    for i in range(1, n + 1):
        fact *= i

    return fact


def is_palindrome(n):
    original = n
    reverse = 0

    while n > 0:
        digit = n % 10
        reverse = reverse * 10 + digit
        n //= 10

    return original == reverse


def sum_of_digits(n):
    total = 0

    while n > 0:
        digit = n % 10
        total += digit
        n //= 10

    return total


def reverse_number(n):
    reverse = 0

    while n > 0:
        digit = n % 10
        reverse = reverse * 10 + digit
        n //= 10

    return reverse


def is_armstrong(n):
    original = n
    digits = len(str(n))
    total = 0

    while n > 0:
        digit = n % 10
        total += digit ** digits
        n //= 10

    return original == total


# Main Program
num = int(input("Enter a number: "))

print("Prime:", is_prime(num))
print("Factorial:", factorial(num))
print("Palindrome:", is_palindrome(num))
print("Sum of digits:", sum_of_digits(num))
print("Reverse:", reverse_number(num))
print("Armstrong:", is_armstrong(num))
#Student Marks and Grade Calculator
name = input("Enter student name: ")
n = int(input("Enter number of subjects: "))

total = 0
failed = False

for i in range(1, n + 1):
    marks = float(input(f"Enter marks for subject {i}: "))
    total = total + marks

    if marks < 40:
        failed = True

percentage = (total / (n * 100)) * 100

if failed:
    grade = "F"
    result = "Fail"
else:
    result = "Pass"

    if percentage >= 90:
        grade = "A+"
    elif percentage >= 80:
        grade = "A"
    elif percentage >= 70:
        grade = "B"
    elif percentage >= 60:
        grade = "C"
    else:
        grade = "D"

print("\n----- Student Report -----")
print("Student Name:", name)
print(f"Total Marks: {total}/{n * 100}")
print(f"Percentage: {percentage:.2f}%")
print("Grade:", grade)
print("Result:", result)
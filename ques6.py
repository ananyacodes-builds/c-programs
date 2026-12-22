students = {}

# Taking input
for i in range(5):
    name = input(f"\nEnter student {i+1} name: ")

    marks = []
    for j in range(3):
        mark = float(input(f"Enter marks in subject {j+1}: "))
        marks.append(mark)

    students[name] = marks


# Function to calculate grade
def calculate_grade(avg):
    if avg >= 90:
        return "A+"
    elif avg >= 80:
        return "A"
    elif avg >= 70:
        return "B"
    elif avg >= 60:
        return "C"
    elif avg >= 40:
        return "D"
    else:
        return "F"


# Calculate results
total_class = 0
topper = ""
highest_average = -1

print("\n===== STUDENT RESULTS =====")

for name, marks in students.items():

    total = sum(marks)
    average = total / 3
    grade = calculate_grade(average)

    total_class += average

    if average > highest_average:
        highest_average = average
        topper = name

    print(f"\nStudent: {name}")
    print(f"Total Marks: {total}")
    print(f"Average: {average:.2f}")
    print(f"Grade: {grade}")

    if average > 80:
        print("Achievement: Above 80%")

# Final results
class_average = total_class / len(students)

print("\n===== CLASS SUMMARY =====")
print("Topper:", topper)
print("Highest Average:", highest_average)
print("Class Average:", round(class_average, 2))
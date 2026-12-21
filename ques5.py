students = []

# Function to calculate grade
def calculate_grade(percentage):
    if percentage >= 90:
        return "A+"
    elif percentage >= 80:
        return "A"
    elif percentage >= 70:
        return "B"
    elif percentage >= 60:
        return "C"
    elif percentage >= 40:
        return "D"
    else:
        return "Fail"


# Function to calculate student result
def calculate_result(marks):
    total = 0

    for mark in marks:
        total += mark

    percentage = (total / 500) * 100
    grade = calculate_grade(percentage)

    return total, percentage, grade


# Taking student details
n = int(input("Enter number of students: "))

for i in range(n):
    print("\nEnter details of student", i + 1)

    name = input("Enter name: ")
    marks = []

    for j in range(5):
        mark = int(input(f"Enter marks of subject {j+1}: "))

        while mark < 0 or mark > 100:
            print("Marks must be between 0 and 100!")
            mark = int(input("Enter marks again: "))

        marks.append(mark)

    total, percentage, grade = calculate_result(marks)

    student = {
        "name": name,
        "marks": marks,
        "total": total,
        "percentage": percentage,
        "grade": grade
    }

    students.append(student)


# Display individual reports
print("\n===== STUDENT REPORT =====")

for student in students:
    print("\nName:", student["name"])
    print("Total Marks:", student["total"], "/500")
    print("Percentage:", student["percentage"])
    print("Grade:", student["grade"])


# Find topper
topper = students[0]

for student in students:
    if student["percentage"] > topper["percentage"]:
        topper = student


# Calculate class average
total_percentage = 0

for student in students:
    total_percentage += student["percentage"]

class_average = total_percentage / n


# Find failed students
failed_students = []

for student in students:
    if student["grade"] == "Fail":
        failed_students.append(student["name"])


# Manual sorting (Bubble Sort)
for i in range(n):
    for j in range(0, n - i - 1):
        if students[j]["percentage"] < students[j+1]["percentage"]:
            students[j], students[j+1] = students[j+1], students[j]


# Final class summary
print("\n===== CLASS SUMMARY =====")

print("Topper:", topper["name"])
print("Class Average:", round(class_average, 2), "%")

print("Failed Students:", failed_students if failed_students else "None")

print("\n===== RANKING =====")

for i in range(n):
    print(
        i + 1,
        students[i]["name"],
        "-",
        students[i]["percentage"],
        "%"
    )
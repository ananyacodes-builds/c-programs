import json
import os

FILE_NAME = "expenses.json"

# Load existing expenses
def load_expenses():
    if os.path.exists(FILE_NAME):
        try:
            with open(FILE_NAME, "r") as file:
                return json.load(file)
        except (json.JSONDecodeError, OSError):
            return []
    return []


expenses = load_expenses()


# Save expenses
def save_expenses():
    with open(FILE_NAME, "w") as file:
        json.dump(expenses, file, indent=4)


# Add expense
def add_expense():
    try:
        name = input("Enter expense name: ")
        category = input("Enter category: ").capitalize()
        amount = float(input("Enter amount: "))

        if not name.strip() or amount <= 0:
            print("Invalid expense details!")
            return

        expense = {
            "id": len(expenses) + 1,
            "name": name,
            "category": category,
            "amount": amount
        }

        expenses.append(expense)
        save_expenses()

        print("Expense added successfully!")

    except ValueError:
        print("Please enter a valid amount!")


# View all expenses
def view_expenses():
    if not expenses:
        print("No expenses found!")
        return

    for expense in expenses:
        print("\nID:", expense["id"])
        print("Name:", expense["name"])
        print("Category:", expense["category"])
        print("Amount:", expense["amount"])


# Search by category
def search_category():
    category = input("Enter category: ").capitalize()

    found = False

    for expense in expenses:
        if expense["category"] == category:
            print(expense)
            found = True

    if not found:
        print("No expenses found in this category!")


# Calculate total expenses
def total_expenses():
    total = sum(expense["amount"] for expense in expenses)
    print("Total Expenses: Rs.", total)


# Find highest expense
def highest_expense():
    if not expenses:
        print("No expenses found!")
        return

    highest = max(expenses, key=lambda x: x["amount"])
    print("Highest Expense:", highest)


# Category-wise summary
def category_summary():
    summary = {}

    for expense in expenses:
        category = expense["category"]

        summary[category] = (
            summary.get(category, 0) + expense["amount"]
        )

    for category, amount in summary.items():
        print(category, ":", amount)


# Delete expense
def delete_expense():
    try:
        expense_id = int(input("Enter expense ID: "))

        for expense in expenses:
            if expense["id"] == expense_id:
                expenses.remove(expense)
                save_expenses()
                print("Expense deleted successfully!")
                return

        print("Expense ID not found!")

    except ValueError:
        print("Please enter a valid ID!")


# Main menu
while True:

    print("\n===== EXPENSE TRACKER =====")
    print("1. Add Expense")
    print("2. View All Expenses")
    print("3. Search by Category")
    print("4. Total Expenses")
    print("5. Highest Expense")
    print("6. Category-wise Summary")
    print("7. Delete Expense")
    print("8. Exit")

    try:
        choice = int(input("\nEnter choice: "))

        if choice == 1:
            add_expense()

        elif choice == 2:
            view_expenses()

        elif choice == 3:
            search_category()

        elif choice == 4:
            total_expenses()

        elif choice == 5:
            highest_expense()

        elif choice == 6:
            category_summary()

        elif choice == 7:
            delete_expense()

        elif choice == 8:
            print("Thank you for using Expense Tracker!")
            break

        else:
            print("Invalid choice!")

    except ValueError:
        print("Please enter a valid number!")
#expense tracker
expenses = []

while True:
    print("\n----- EXPENSE TRACKER -----")
    print("1. Add Expense")
    print("2. View Expenses")
    print("3. Total Expenses")
    print("4. Delete Expense")
    print("5. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        name = input("Enter expense name: ")

        try:
            amount = float(input("Enter amount: "))

            if amount > 0:
                expenses.append({"name": name, "amount": amount})
                print("Expense added successfully!")
            else:
                print("Amount must be greater than zero.")

        except ValueError:
            print("Please enter a valid amount!")

    elif choice == "2":
        if not expenses:
            print("No expenses available!")
        else:
            print("\n----- YOUR EXPENSES -----")

            for i in range(len(expenses)):
                print(f"{i + 1}. {expenses[i]['name']} - Rs. {expenses[i]['amount']:.2f}")

    elif choice == "3":
        total = 0

        for expense in expenses:
            total += expense["amount"]

        print(f"Total Expenses: Rs. {total:.2f}")

    elif choice == "4":
        if not expenses:
            print("No expenses available!")
        else:
            try:
                num = int(input("Enter expense number to delete: "))

                if 1 <= num <= len(expenses):
                    expenses.pop(num - 1)
                    print("Expense deleted successfully!")
                else:
                    print("Invalid expense number!")

            except ValueError:
                print("Please enter a valid number!")

    elif choice == "5":
        print("Exiting Expense Tracker!")
        break

    else:
        print("Invalid choice!")
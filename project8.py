# to do list
tasks = []

while True:
    print("\n----- TO-DO LIST -----")
    print("1. Add Task")
    print("2. View Tasks")
    print("3. Mark Task as Completed")
    print("4. Delete Task")
    print("5. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        task = input("Enter your task: ")
        tasks.append({"task": task, "completed": False})
        print("Task added successfully!")

    elif choice == "2":
        if not tasks:
            print("No tasks available!")
        else:
            print("\n----- YOUR TASKS -----")
            for i in range(len(tasks)):
                if tasks[i]["completed"]:
                    status = "Completed"
                else:
                    status = "Pending"

                print(f"{i + 1}. {tasks[i]['task']} - {status}")

    elif choice == "3":
        if not tasks:
            print("No tasks available!")
        else:
            try:
                num = int(input("Enter task number: "))

                if 1 <= num <= len(tasks):
                    tasks[num - 1]["completed"] = True
                    print("Task completed!")
                else:
                    print("Invalid task number!")
            except ValueError:
                print("Please enter a valid number!")

    elif choice == "4":
        if not tasks:
            print("No tasks available!")
        else:
            try:
                num = int(input("Enter task number to delete: "))

                if 1 <= num <= len(tasks):
                    tasks.pop(num - 1)
                    print("Task deleted successfully!")
                else:
                    print("Invalid task number!")
            except ValueError:
                print("Please enter a valid number!")

    elif choice == "5":
        print("Exiting To-Do List. Goodbye!")
        break

    else:
        print("Invalid choice! Try again.")
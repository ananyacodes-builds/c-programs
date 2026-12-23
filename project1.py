#calculator
while True:
   num1 = int(input("enter the first number:"))
   print(num1)
   num2 = int(input("enter the second number:"))
   print(num2)
   operator =input("enter the operator")
   print(operator)
   if(operator == '+'):
       print("the sum is ", num1 + num2)
   elif(operator == '-'):
       print("the difference is ", num1 - num2)
   elif(operator == '*'):
       print("the multiplication is ", num1*num2)
   elif(operator == '/'):
       if(num2 == 0):
           print("cannot divide by zero")
       else:    
            print("the quotient is ", num1/num2)
   elif(operator == '%'):
       if(num2 == 0):
           print("cannot calculate remainder with  zero")
       else:    
          print("the remainder is ", num1%num2)
   else:
       print("invalid operator")

   choice = input("Calculate again? (y/n): ")
   if choice.lower() == 'n':
         print("Calculator closed.")
         break



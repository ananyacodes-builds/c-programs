import java.util.Scanner;

public class day1{
    public static void main(String[] args){
        Scanner sc= new Scanner(System.in);
        System.out.println("Enter first number:");
        int a = sc.nextInt();
        System.out.println("Enter second number:");
        int b= sc.nextInt();
        int sum = a + b;
        int difference = a-b;
        System.out.println("The sum of two numbers is:" +sum);
        System.out.println("The difference of two numbers is:" +difference);
    }
}

    


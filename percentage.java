import java.util.Scanner;
public class percentage {
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the marks of first subject:");
        int a = sc.nextInt();
        System.out.println("Enter the marks of second subject:");
        int b = sc.nextInt();
        System.out.println("Enter the marks of third subject:");
        int c = sc.nextInt();
        System.out.println("Enter the marks of fourth subject:");
        int d = sc.nextInt();
        System.out.println("Enter the marks of fifth subject:");
        int e = sc.nextInt();
        float per = (a+b+c+d+e)/5;
        System.out.println("The percentege of student is " +per);
    }

    
}

import java.util.Scanner;
public class armstrong {
    public static void main(String [] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the number:");
        int n= sc.nextInt();
        int original = n;
        int rev = 0, r;
        while(n!=0){
            r = n%10;
            rev = rev + r*r*r ;
            n = n/10;
        }
        if(rev == original){
            System.out.println("The number is armstrong number.");
        }
        else{
            System.out.println("The number is not armstrong number.");
        }
    }
    
}

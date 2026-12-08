import java.util.Scanner;

public class Main{
        
    public static void main(String[] args){
        Scanner scan = new Scanner(System.in);
        
        int A = scan.nextInt();
        int B = scan.nextInt();
        int C = scan.nextInt();
        
        int a1 = ((A+B)%C);
        int b1 = (((A%C) + (B%C))%C);
        int c1 = ((A*B)%C);
        int d1 = ((A%C)*(B%C)%C);
        
        System.out.println(a1);
        System.out.println(b1);
        System.out.println(c1);
        System.out.println(d1);
    }
}
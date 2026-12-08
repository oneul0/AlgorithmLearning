import java.util.Scanner;

class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int a;
        
        a = sc.nextInt();
        
       for(int i =1; i<10; i++){
           int p = (a*i);
           System.out.printf("%s * %s = %s\n", a, i, p);
       }
    }
}
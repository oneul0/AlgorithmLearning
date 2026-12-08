import java.util.Scanner;

class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int a;
        int b=0;
        
        a = sc.nextInt();
        
       for(int i =1; i<=a; i++){
           b = (b+i);
           
       }
        System.out.println(b);
    }
}
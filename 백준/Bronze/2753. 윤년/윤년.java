import java.util.Scanner;

class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int a;
        int a1;
        int a2;
        int a3;
        
        a = sc.nextInt();
        
        a1 = a%4;
        a2 = a%100;
        a3 = a%400;
        
       if(a1 == 0 && a2 != 0){
                System.out.println("1");
        }
        
        else if(a3 == 0){
                System.out.println("1");    
        }
       
        else {
            System.out.println("0");
        }
    }
}
import java.util.Scanner;

class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int a;
        int b;
        
        a = sc.nextInt();
        b = sc.nextInt();
        
        if(a>0 && b>0){
                System.out.println("1");
        }
        else if(a>0 && b<0){
                System.out.println("4");    
        }
        else if(a<0 && b>0){
                System.out.println("2");    
        }
        else if(a<0 && b<0){
                System.out.println("3");    
        }
    }
}
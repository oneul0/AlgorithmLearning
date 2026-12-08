import java.io.*;
import java.text.DecimalFormat;
import java.util.*;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

    public static void main(String[] args) throws IOException {
        Scanner sc = new Scanner(System.in);

        String[] input = br.readLine().split(" ");
        int[] arr = new int[3];
        for(int i = 0; i < input.length; i++){
            arr[i] = Integer.parseInt(input[i]);
        }
        Arrays.sort(arr);
        int a = arr[0];
        int b = arr[1];
        int c = arr[2];

        while(a+b<=c){
            c-=1;
        }
        int ans = a+b+c;
        System.out.println(ans);

    }
}
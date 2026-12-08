import java.io.*;
import java.util.*;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

    static boolean[] isPrime = new boolean[250000];

    static void eratos(){
        Arrays.fill(isPrime, true);
        isPrime[0] = isPrime[1] = false;
        for(int i=2; i<isPrime.length; i++){
            if(isPrime[i]){
                for(int j = i+i; j<isPrime.length; j+=i){
                    if(isPrime[j]){
                        isPrime[j] = false;
                    }
                }
            }
        }
    }

    public static void main(String[] args) throws IOException {
        eratos();
        while(true){
            int n = Integer.parseInt(br.readLine());
            if(n == 0) break;
            int cnt = 0;
            for(int i = n+1; i <= 2*n; i++){
                if(isPrime[i]){
                    cnt++;
                }
            }
            bw.write(cnt + "\n");
        }
        br.close();
        bw.flush();
        bw.close();
    }
}

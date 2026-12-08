import java.io.*;
import java.util.*;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

      public static void main(String[] args) throws IOException {
        Stack<Integer> st = new Stack<>();
        int n = Integer.parseInt(br.readLine());
        for (int i = 0; i < n; i++) {
            int k = Integer.parseInt(br.readLine());
            if(k == 0){
                st.pop();
            }else{
                st.push(k);
            }
        }
        int total = 0, size = st.size();
        for(int i = 0; i < size; i++){
            total+= st.pop();
        }
        bw.write(Integer.toString(total));

        br.close();
        bw.flush();
        bw.close();
    }
}

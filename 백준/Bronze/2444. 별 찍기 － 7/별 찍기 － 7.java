import java.io.*;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
    static StringBuilder s = new StringBuilder();
    public static void main(String[] args) throws IOException {
        int n = Integer.parseInt(br.readLine());
        //전체 루프
        for(int i = 0; i < n; i++) {
            for(int j = 1; j<n-i; j++){
                s.append(' ');
            }
            for(int k = 0; k<2*i+1; k++){
                s.append('*');
            }
            s.append('\n');
        }
        for(int i = n-2; i >= 0; i--) {
            for(int j = 1; j<n-i; j++){
                s.append(' ');
            }
            for(int k = 0; k<2*i+1; k++){
                s.append('*');
            }
            if(i != 0) s.append('\n');
        }
        bw.write(s.toString());
        br.close();
        bw.flush();
        bw.close();
    }
}
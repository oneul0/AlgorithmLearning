import java.io.*;
import java.util.*;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));


    public static void main(String[] args) throws IOException {
        String input = br.readLine();
        HashSet<String> set = new HashSet<>();
        for(int i = 0; i < input.length(); i++){
            for(int j = i+1; j <= input.length(); j++){
                set.add(input.substring(i, j));
            }
        }
        bw.write(Integer.toString(set.size()));

        br.close();
        bw.flush();
        bw.close();
    }
}

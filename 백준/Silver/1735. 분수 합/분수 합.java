import java.io.*;
import java.util.*;
import java.util.stream.Stream;

public class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

    static int gcd(int a, int b) {
        return b == 0 ? a: gcd(b, a % b);
    }

    public static void main(String[] args) throws IOException {
        String[] s1 = br.readLine().split(" ");
        int c1 = Integer.parseInt(s1[0]);
        int p1 = Integer.parseInt(s1[1]);

        String[] s2 = br.readLine().split(" ");
        int c2 = Integer.parseInt(s2[0]);
        int p2 = Integer.parseInt(s2[1]);

        int p = p1*p2;
        int c = (c1 * p2)+(c2 * p1);

        int g = gcd(p, c);
        int pans = p/g;
        int cans = c/g;
        bw.write(Integer.toString(cans) + " " + Integer.toString(pans));

        br.close();
        bw.flush();
        bw.close();
    }
}

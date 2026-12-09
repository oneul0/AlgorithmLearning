
import java.util.*;

class Solution {

    public int solution(int n, int[][] computers) {

        boolean[] visited = new boolean[n];

        int answer = 0;

        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;

            answer++;
            solve(i, n, visited, computers);
        }

        return answer;
    }

    public void solve(int start, int n, boolean[] visited, int[][] computers) {
        Queue<Integer> q = new ArrayDeque<>();

        q.offer(start);
        visited[start] = true;

        while (!q.isEmpty()) {
            int cur = q.poll();

            for (int next = 0; next < n; next++) {
                if (visited[next]) continue;
                if (computers[cur][next] == 0) continue;

                q.offer(next);
                visited[next] = true;
            }
        }
    }
}

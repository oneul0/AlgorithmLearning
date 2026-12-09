import java.util.*;
class Solution {
    class Pair{
        String val;
        int cnt;
        Pair(String val, int cnt){
            this.val = val;
            this.cnt = cnt;
        }
    }
    public int solution(String begin, String target, String[] words) {
        return bfs(begin, target, words);
    }
    public int bfs(String begin, String target, String[] words){
        Queue<Pair> q = new ArrayDeque<>();
        q.offer(new Pair(begin, 0));
        int n = words.length;
        boolean[] visited = new boolean[n];
        
        while(!q.isEmpty()){
            Pair cur = q.poll();
            if(cur.val.equals(target)) return cur.cnt;
            
            for(int i = 0; i<n; i++){
                if(!canChange(cur.val, words[i]) || visited[i]) continue;
                q.offer(new Pair(words[i], cur.cnt+1));
                visited[i] = true;
            }
        }
        return 0;
    }
    public boolean canChange(String from, String to){
        int diffCnt = 0;
        for(int i = 0; i<from.length(); i++){
            diffCnt += from.charAt(i) == to.charAt(i) ? 0 : 1;
        }
        return diffCnt == 1;
    }
}
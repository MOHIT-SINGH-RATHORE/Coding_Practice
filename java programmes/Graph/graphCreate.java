import java.util.*;
public class graphCreate {
    static class Edge{
        int src;
        int dest;
        int wt;
   
        public Edge(int s, int d,int w){
                this.src=s;
                this.dest=d;
                this.wt=w;
        }
        public static void main(String[] args) {
            int v=5;
            ArrayList<Edge>[]graph=new ArrayList[v];
            for(int i=0;i<v;i++){
                graph[i]=new ArrayList<>();
            }
            graph[0].add(new Edge(1,2,5));
            graph[1]addew Edge(1,2,5));
            graph[1].add(new Edge(1,2,5));
            graph[1].add(new Edge(1,2,5));
            graph[0].add(new Edge(1,2,5));
            graph[0].add(new Edge(1,2,5));
            graph[0].add(new Edge(1,2,5));
            graph[0].add(new Edge(1,2,5));
        }
    }
}

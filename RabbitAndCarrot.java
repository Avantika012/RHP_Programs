import java.util.*;
public class RabbitAndCarrot{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int R=sc.nextInt();
        int C=sc.nextInt();
        int[][] diff={{-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}};
        int stc=0,str=0,ec=0,er=0;
        boolean[][] visited=new boolean[R][C];
        char[][] grid=new char[R][C];
        for(int i=0;i<R;i++){
            for(int j=0;j<C;j++){
                grid[i][j]=sc.next().charAt(0);
                if(grid[i][j]=='R'){
                    str=i;
                    stc=j;
                }
            }
        }
        Queue<int[]> queue=new LinkedList<>();
        queue.add(new int[]{str,stc,0});
        visited[str][stc]=true;
        while(!queue.isEmpty()){
            int[] l=queue.poll();
            int lr=l[0];
            int lc=l[1];
            int ls=l[2];
            for(int i=0;i<8;i++){
                int ur=lr+diff[i][0];
                int uc=lc+diff[i][1];
                if(ur>=0 && ur<R && uc>=0 && uc<C && grid[ur][uc]=='C'){
                    System.out.println(ls+1);
                    return;
                }
                if(ur>=0 && ur<R && uc>=0 && uc<C && visited[ur][uc]==false && grid[ur][uc]=='0'){
                    queue.add(new int[]{ur,uc,ls+1});
                    visited[ur][uc]=true;
                }
            }
        }
    }
}
import java.io.*;
import java.util.*;

public class C_Set_Construction
{
    public static void main(String[] args) throws Exception 
    {
       Scanner sc=new Scanner(System.in);
       int t=sc.nextInt();
       while(t-->0)
       {
        int n=sc.nextInt();
        sc.nextLine();
        ArrayList<Set<Integer>>s=new ArrayList<>(n);
        for(int i=0;i<n;i++)
        {
            s.add(new HashSet<>());
        }
        for(int i=1;i<=n;i++)
        {
            s.get(i-1).add(i);
            String y=sc.nextLine();
            for(int j=1;j<=n;j++)
            {
             char x=y.charAt(j-1);
             if(x=='1')
             {
              s.get(i-1).add(i);
              s.get(j-1).add(i);
             }
            }
        }
        for(int i=0;i<n;i++)
        {
            System.out.print(s.get(i).size()+" ");
            for(int x:s.get(i))
            {
             System.out.print(x+" ");
            }
            System.out.println();
        }
       }
    }
}
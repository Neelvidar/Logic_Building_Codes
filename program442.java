import java.util.*;

class program442
{
    public static void main(String A[]) 
    {
        // Non Synchronized
        HashMap <Integer, String> hobj = new HashMap <Integer, String>();
        
        hobj.put(11, "Amit");
        hobj.put(12, "Amit");   // Duplicate key
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");  // Duplicate key

        System.out.println(hobj);
    }

}
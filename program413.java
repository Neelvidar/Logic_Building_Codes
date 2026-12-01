import java.util.*;

// Collections in Java

class program413
{
    public static void main(String A[])
    {
        ArrayList <Integer> aobj = new ArrayList <Integer> (10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < aobj.size();iCnt++)
        {
            iSum = aobj.get(iCnt) + iSum;              
        }
        System.out.println(iSum);

        aobj.clear();

        System.out.println(aobj);
    }
}
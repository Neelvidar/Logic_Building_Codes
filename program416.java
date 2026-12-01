class Student
{
    public int Rno;
    public float Marks;
    public String Name;
    public String City;
}

class program416 
{
    public static void main(String A[]) 
    {
        Student sobj = new Student();
        sobj.Rno = 11;
        sobj.Name = "Amit";
        sobj.City = "Pune";
        sobj.Marks = 89.78f;

        System.out.println(sobj);
    }    
}

using System;

namespace ProgramingsBasics
{
    internal class MyProgram
    {
        //public static void Main1()
        //{
        //    Console.WriteLine("Hello Everyone!!");
        //    Console.WriteLine("Lets get started!!");
        //}


        //public static void Main()
        //{
        //    //Sum of 2 numbers
        //    int x, y,z;
        //    Console.WriteLine("enter 2 numbers : ");
        //    x = Convert.ToInt32(Console.ReadLine());
        //    y = Convert.ToInt32(Console.ReadLine());
        //    z = x + y;
        //    Console.WriteLine("Sum = " + z);
        //}

        public static void Main1()
        {
            double price, dis;
            Console.WriteLine("Enter price of product : ");
            price = Convert.ToDouble(Console.ReadLine());
            Console.WriteLine("Enter discount of product : ");
            dis = Convert.ToDouble(Console.ReadLine());
            price = price - price * dis / 100;
            Console.WriteLine("Please pay : "+ price);

        }

        public static void Main()
        {
            int x, y;
            Console.WriteLine("Enter two numbers :");
            x = Convert.ToInt32(Console.ReadLine());
            y = Convert.ToInt32(Console.ReadLine());
            if(x>y)
            {
                Console.WriteLine(x + " is greater than " + y);
            }
            else
            {
                Console.WriteLine(y + " is greater than " + x);
            }


        }
    }
}
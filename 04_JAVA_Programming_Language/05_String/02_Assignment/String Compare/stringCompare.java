/**
 * @file : stringCompare.java
 * @brief : Demonstration of string comparision in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 Jun 2026 (Saturday) - 03:32 PM
*/

//Libraries
import java.lang.String;

// Classes
class Driver
{
	public static void main(String[] args)
	{
		// Code

		String str1 = "Hello";
		// String str2 = "Hello";					-> Allocation in Sting Constant Pool

		String str2 = new String("Hello");			// -> Allocation in Java Heap 

		System.out.println();
		System.out.println();

		System.out.println("str1 = " + str1);
		System.out.println("str2 = " + str2);

		// Comparision
		//if ( str1 == str2 )							-> To compare pointers of both strings

		if ( str1.equals(str2) )						// To compare the conten of both strings
		{
			System.out.println("Strings are Equal");
		}

		else
		{
			System.out.println("Strings are NOT Equal");
		}
	}
}
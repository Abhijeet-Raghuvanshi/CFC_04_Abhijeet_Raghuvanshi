/**
 * @file : StringConcate.java
 * @brief : Demonstration of String Concatenation in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 Jun 2026 (Saturday) - 03:17 PM
*/

// Libraries
import java.lang.String;

// Classes
class Driver
{
	public static void main(String[] args)
	{
		// Code

		String str1 = "Hello";
		String str2 = new String("World!!");

		System.out.println();
		System.out.println();

		System.out.println("str1 : " + str1);
		System.out.println("str2 : " + str2);

		String greetings = str1 + " " + str2;

		System.out.println();
		System.out.println("Concated String : " + greetings);


	}
}

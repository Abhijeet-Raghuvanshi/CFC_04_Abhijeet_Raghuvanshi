/**
 * @file : mutableString.java
 * @brief : To Demonstrate the strings can be mutable in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 Jun 2026 (Saturday) - 03:24 PM
*/

// Libraries
import java.lang.String;
import java.lang.StringBuilder;

// Classes
class Driver
{
	public static void main(String[] args)
	{
		// Code

		StringBuilder str = new StringBuilder("");

		System.out.println();
		System.out.println("str = " + str);

		str.append('M');
		str.append('a');
		str.append('s');
		str.append('h');
		str.append('a');
		str.append('l');
		str.append('l');
		str.append('i');
		str.append('n');
		str.append('g');
		
		System.out.println();
		System.out.println("str = " + str);
	}
}
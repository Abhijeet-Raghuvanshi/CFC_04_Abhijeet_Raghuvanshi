/**
 * @file : code01.java
 * @brief : To demonstrate that strings are immutable in Java. 
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 Jun 2026 (Saturday) - 03:08 PM
*/

// Libraries
import java.lang.String;

// Classes
class Driver
{
	public static void main(String[] args)
	{
		// Code

		// class members
		String str = "MarshallingVoid";

		String subStr = str.substring(0,11);			// 0th index to (n -1)th index

		System.out.println("Substring : " + subStr); 
	}
}

/**
 * @file : datatypes.java 
 * @brief : Demonstration of different datatypes in Java.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 21 May 2026 (Thursday) - 03:27 PM
*/

class Datatypes
{
	// Code

	// Datatypes
	public byte 	bNum;	// 1 byte
	public char 	ch;		// 2 bytes
	public short 	sNum;	// 2 bytes
	public int 		iNum; 	// 4 bytes
	public float 	fNum;	// 4 bytes
	public long 	lNum;	// 8 bytes
	public double 	dNum;	// 8 bytes
	public boolean 	flag; 	// JVM Specified

	// Constructor
	Datatypes()
	{
		// Code

		bNum = 127;
		ch = 'M';
		sNum = 8261;
		iNum = 456789;
		fNum = 3.141f;
		lNum = 52632830929l;
		dNum = 98.662389836;
		flag = true;
	}

	// Printing all values
	public void printAll()
	{
		// Code

		System.out.println("bNum = " + bNum);
		System.out.println("ch = " + ch);
		System.out.println("sNum = " + sNum);
		System.out.println("iNum = " + iNum);
		System.out.println("fNum = " + fNum);
		System.out.println("lNum = " + lNum);
		System.out.println("dNum = " + dNum);
		System.out.println("flag = " + flag);
	}
}

class Driver
{
	public static void main(String[] args)
	{
		Datatypes demo = new Datatypes();

		demo.printAll();
	}
}

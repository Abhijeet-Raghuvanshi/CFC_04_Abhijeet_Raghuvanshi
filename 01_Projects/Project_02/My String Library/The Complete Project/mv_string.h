/**
 * @file : mv_string.h 
 * @brief : Implementation of header file for my string library project.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Saturday) - 08:48 PM
*/

/*
	Conditional compilation to prevent multiple input of this header file
*/

#ifndef 	_MY_STRLIB_H
#define 	_MY_STRLIB_H

// My string function declaration

/**
 * Function name : mv_removeEnter
 * Function Brief : This function removes the '\n' character from the given string.
 * Input Params : 1) Original String
 * Returns : Pointer to new String.
*/
extern char* 		mv_removeEnter(char* str);


/**
 * Function name : mv_strLen
 * Function Brief : This function calculates the length of the given string.
 * Input Params : 1) Original String
 * Returns : String length in long long integer. 
*/
extern long long 	mv_strLen(char* str);


/**
 * Function name : mv_strCpy
 * Function Brief : This function copy the source string to destination string.
 * Input Params : 1) Source String
 * 				  2) Destination String
 * Returns : Source String Length in long long integer.
*/
extern long long 	mv_strCpy(char* src, char* dest);


/**
 * Function name : mv_strCat
 * Function Brief : This function concates two strings.
 * Input Params : 1) First String
 * 				  2) Second String 
 * Returns : Pointer to first string.
*/
extern char* 		mv_strCat(char* str1, char* str2);


/**
 * Function name : mv_strCmp
 * Function Brief : This function compare two given strings, based on their ASCII value.
 * Input Params : 1) First String
 * 				  2) Second String
 * Returns : Long long integer status.
*/
extern long long  		mv_strCmp(char* str1, char* str2);


/**
 * Function name : mv_strnCpy
 * Function Brief : This function copy source string to 
 * 					destination string to N number of characters.
 * Input Params : 1) Source string
 * 				  2) Destination string
 * 				  3) Number of characters to Copy.
 * Returns : Pointer to destination string.
*/
extern char*  		mv_strnCpy(char* src, char* dest, long long nr_characters);


/**
 * Function name : mv_strnCmp
 * Function Brief : This function compare two given strings
 * 					to N number of characters, based on their ASCII value.
 * Input Params : 1) First string
 * 				  2) Second string
 *				  3) Number of characters to compare
 * Returns : Long long integer status.
*/
extern long long 		mv_strnCmp(char* str1, char* str2, long long nr_characters);


/**
 * Function name : mv_strChar
 * Function Brief : This function search the first position 
 * 					of the given character.
 * Input Params : 1) String
 * 				  2) A character to search
 * Returns : Pointer to given character. 
*/
extern char*  		mv_strChar(char* str, char ch);


/**
 * Function name : mv_strrChar
 * Function Brief : This function search the last position 
 * 					of the given character.
 * Input Params : 1) String
 * 				  2) A character to search
 * Returns : Pointer to given character.
*/
extern char*  		mv_strrChar(char* str, char ch);


/**
 * Function name : mv_strStr
 * Function Brief : This function find one string inside another string.
 * Input Params : 1) First String
 * 				  2) Second String 
 * Returns : Pointer to first string where the second string found.
*/
extern char*  		mv_strStr(char* str1, char* str2);

#endif		/* _MY_STRLIB_H */ 
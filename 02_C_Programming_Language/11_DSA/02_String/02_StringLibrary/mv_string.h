/**
 * @file : mv_string.h
 * @brief : Implementation of string library header file.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 11 April 2026 (Saturday) - 11:04 PM
*/

/*	Conditional Compiling 	*/
#ifndef  	_MV_STRING_H
#define  	_MV_STRING_H

extern  	int mvStrLen(char* str1);
extern 		int mvStrCmp(char* str1, char* str2);
extern  	char* mvStrCat(char* dest, char* src);
extern  	char* mvStrCpy(char* dest, char* src);

#endif 		/*	_MV_STRING_H  */

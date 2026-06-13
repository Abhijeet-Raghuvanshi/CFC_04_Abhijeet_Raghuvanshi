/**
 * @file : mv_string.h 
 * @brief : Implementation of header file for my string library project.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 June 2026 (Saturday) - 06:18 PM
*/

/*
	Conditional compilation to prevent multiple input of this header file
*/

#ifndef 	_MY_STRLIB_H
#define 	_MY_STRLIB_H

// My string function declaration

extern char* 		mv_removeEnter(char* str);

extern long long 	mv_strLen(char* str);

extern long long 	mv_strCpy(char* src, char* dest);

extern char* 		mv_strCat(char* str1, char* str2);

extern int  		mv_strCmp(char* str1, char* str2);

extern char*  		mv_strnCpy(char* src, char* dest, long long nr_characters);

extern int  		mv_strnCmp(char* str1, char* str2, long long nr_characters);

extern char*  		mv_strChar(char* str, char ch);

extern char*  		mv_strrChar(char* str, char ch);

extern char*  		mv_strStr(char* str1, char* str2);

#endif		/* _MY_STRLIB_H */ 
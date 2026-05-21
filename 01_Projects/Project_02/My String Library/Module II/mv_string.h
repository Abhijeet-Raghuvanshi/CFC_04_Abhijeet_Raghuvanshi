/**
 * @file : mv_string.h 
 * @brief : Implementation of header file for my string library project.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 17 May 2026 (Sunday) - 04:31 PM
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


#endif		/* _MY_STRLIB_H */ 
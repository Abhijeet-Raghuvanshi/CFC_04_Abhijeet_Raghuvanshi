/**
 * @file : Doubly_Circular_Linked_List.h 
 * @brief : Implementation of header file of doubly circular linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 May 2026 (Friday) - 08:03 PM
*/

/*
	Conditional compilation to prevent multiple includes of this header file
*/

#ifndef 	_DCLL_H
#define 	_DCLL_H

/* 	Conditional compilation	*/
#ifndef 	_RET_VALUES
#define		_RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE  	1

#endif		/*	_RET_VALUES		*/

// typedefs 
typedef 	int 	status_t;
typedef  	void* 	data_t;

// Struct definition for node
struct Node
{
	// data members
	data_t		m_data;
	struct Node* 	pnext;
	struct Node*  	pprev;
};

#define  	SIZE_NODE 		(sizeof(struct Node));

// Typedefs
typedef  	struct Node 	node_t;
typedef  	struct Node* 	pnode_t;
typedef  	struct Node** 	ppnode_t;


// Struct definition for DCLL
struct DoublyCircularLinkedList
{
	// Data members

	long long	 nr_elements;
	pnode_t 	 phead;
	pnode_t  	 ptail;
};

#define  	SIZE_DCLL 		(sizeof(struct DoublyCircularLinkedList))

// typedefs
typedef  	struct DoublyCircularLinkedList 	dcll_t;
typedef  	struct DoublyCircularLinkedList* 	pdcll_t;
typedef 	struct DoublyCircularLinkedList**  	ppdcll_t;


/************************************\
 *  Interface functions declaraction
\************************************/ 

// Creating of list
extern 	pdcll_t 	mv_CreateList();

// Insertion functions
extern 	status_t 	mv_InsertFront(pdcll_t list, data_t newdata);

extern  status_t  	mv_InsertBack(pdcll_t list, data_t newdata);

extern  status_t  	mv_InsertAt(pdcll_t list, long long index, data_t newdata);

// Deletion / removal functions
extern  data_t  	mv_RemoveFront(pdcll_t list);

extern 	data_t  	mv_RemoveBack(pdcll_t list);

extern  data_t 		mv_RemoveAt(pdcll_t list, long long index);

// Print function
extern  void 		mv_PrintList(pdcll_t list);

// Destroy function
extern  void  		mv_DestroyList(ppdcll_t plist);

#endif		/*	_DCLL_H		*/
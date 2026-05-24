/**
 * @file : Doubly_Circular_Linked_List.c 
 * @brief : Implementation of source code of doubly circular linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 May 2026 (Friday) - 09:18 PM
*/

// Headers
#include <stdio.h>
#include <stdlib.h>

#include "Doubly_Circular_Linked_List.h"

/********************************************************\
 * 				Helper Function Definition
\********************************************************/
static 		void* 		xmalloc( size_t nr_bytes )
{
	// Code 

	void* pointer = malloc (nr_bytes);

	// Error handling
	if ( NULL == pointer )
	{
		fprintf(stderr,"ERROR: Memory out of bound\n");
		exit ( FAILURE );
	}

	// returning pointer
	return( pointer );
}

static 		pnode_t 		mv_CreateNode ( data_t newdata )
{
	// Code

	pnode_t 	newnode = (pnode_t) xmalloc(SIZE_NODE);

	// Insertion in newnode
	newnode -> m_data = newdata;

	newnode -> pnext = newnode;
	newnode -> pprev = newnode;

	return( newnode );
}

static 		status_t 		mv_GenericInsert( pdcll_t list, pnode_t first, pnode_t mid, pnode_t last )
{
	// Code

	first -> pnext = mid;
	mid -> pnext = last;

	last -> pprev = mid;
	mid -> pprev = first;

	list -> nr_elements++;

	return(SUCCESS);
}

static  	data_t 		mv_GenericRemove( pdcll_t list, pnode_t first, pnode_t mid, pnode_t last )
{
	// Code


}


/********************************************************\
 * 				Interface Function Definition
\********************************************************/

extern 		pdcll_t  	mv_CreateList()
{
	// Code

	pdcll_t  	list = (pdcll_t) xmalloc(SIZE_DCLL);

	list -> phead = mv_CreateNode(NULL);
	list -> ptail = list -> phead -> pnext;

	list -> nr_elements = 0;

	return(list);
}

extern  	status_t  		mv_InsertFront(pdcll_t list, data_t newdata)
{
	// Code

	// Error handling 
	if( NULL == list )
	{
		fprintf(stderr, "ERROR: List Not Found\n");
		return( FAILURE );
	}

	return(mv_GenericInsert(list, list -> phead, mv_CreateNode( newdata ), list -> phead -> pnext));
}

extern  	status_t  		mv_InsertBack(pdcll_t list, data_t newdata)
{
	// Code

	// Error handling
	if( NULL == list )
	{
		fprintf(stderr,"ERROR: List Not Found\n");
		return( FAILURE );
	}


	return(mv_GenericInsert(list, list -> phead -> pprev, mv_CreateNode( newdata ), list -> phead ));
}

extern  	status_t  		mv_InsertAt(pdcll_t list, long long index, data_t newdata)
{
	// Code

	// Error handling
	if( NULL == list )
	{
		fprintf(stderr,"ERROR: List Not Found\n");
		return( FAILURE );
	}

	if( index < 0 || index => list -> nr_elements )
	{
		fprintf(stderr,"ERROR : Index out of bound\n");
		return(FAILURE);
	}

	// finding the index th element

	pnode_t  	runner = list -> phead -> pnext;

	for( int le = 0; le < index; le++)
	{
		// Loop body
		runner = runner -> pnext;
	}

	return( mv_GenericInsert( list, runner, mv_CreateNode( newdata ), runner -> pnext));
}
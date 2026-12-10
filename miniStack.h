//Tom Nguyen
//COSC_220 Project2
//miniStack.h: declares three stack classes that store any data type
//  miniStackVT - stack built on a vector
//  miniStackLT - stack built on a linked list
//  miniStackDA - stack built on a dynamic array

#ifndef MINISTACK_H
#define MINISTACK_H

#include <vector>
#include <list>
using namespace std;

//---------- stack implemented using <vector> ----------
template <class DataType>
class miniStackVT{
	private:
		vector<DataType> content;   // holds the stack elements
		int elementCount;           // number of elements in the stack
	public:
		miniStackVT();                  // constructor: create a stack with size zero
		~miniStackVT();                 // destructor
		int size() const;               // return the number of elements in the stack
		bool IsEmpty() const;           // check empty stack
		void Push(const DataType &);    // push an element on top of the stack
		void PrintStack() const;        // print all stack content (TOP to BOTTOM)
		void Pop();                     // pop the top element; exception if empty
		DataType& TopStack();           // return the top element; exception if empty
};

//---------- stack implemented using <list> ----------
template <class DataType>
class miniStackLT{
	private:
		list<DataType> content;     // holds the stack elements
		int elementCount;           // number of elements in the stack
	public:
		miniStackLT();                  // constructor: create a stack with size zero
		~miniStackLT();                 // destructor
		int size() const;               // return the number of elements in the stack
		bool IsEmpty() const;           // check empty stack
		void Push(const DataType &);    // push an element on top of the stack
		void PrintStack() const;        // print all stack content (TOP to BOTTOM)
		void Pop();                     // pop the top element; exception if empty
		DataType& TopStack();           // return the top element; exception if empty
};

//---------- stack implemented using a dynamic array ----------
template <class DataType>
class miniStackDA{
	private:
		DataType *content;          // pointer to the dynamic array
		int elementCount;           // number of elements in the stack
	public:
		miniStackDA();                  // constructor: create a stack with size zero
		~miniStackDA();                 // destructor: free the dynamic array
		int size() const;               // return the number of elements in the stack
		bool IsEmpty() const;           // check empty stack
		void Push(const DataType &);    // push an element on top of the stack
		void PrintStack() const;        // print all stack content (TOP to BOTTOM)
		void Pop();                     // pop the top element; exception if empty
		DataType& TopStack();           // return the top element; exception if empty
};

#include "miniStack.cpp"
#endif

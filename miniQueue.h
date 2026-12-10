//Tom Nguyen
//COSC_220 Project2
//miniQueue.h: declares three queue classes that store any data type
//  miniQueueVT - queue built on a vector
//  miniQueueLT - queue built on a linked list
//  miniQueueDA - queue built on a dynamic array

#ifndef MINIQUEUE_H
#define MINIQUEUE_H

#include <vector>
#include <list>
using namespace std;

//---------- queue implemented using <vector> ----------
template <class DataType>
class miniQueueVT{
	private:
		vector<DataType> content;   // holds the queue elements
		int elementCount;           // number of elements in the queue
	public:
		miniQueueVT();                      // constructor: queue size set to zero
		~miniQueueVT();                     // destructor
		void enqueue(const DataType &);     // add an item to the back of the queue
		void dequeue();                     // remove the front item; exception if empty
		DataType& front();                  // return the front item; exception if empty
		void PrintQueue() const;            // print all queue content (FRONT to BACK)
		bool IsEmpty() const;               // true if there are no elements in the queue
		int size() const;                   // return the number of elements in the queue
};

//---------- queue implemented using <list> ----------
template <class DataType>
class miniQueueLT{
	private:
		list<DataType> content;     // holds the queue elements
		int elementCount;           // number of elements in the queue
	public:
		miniQueueLT();                      // constructor: queue size set to zero
		~miniQueueLT();                     // destructor
		void enqueue(const DataType &);     // add an item to the back of the queue
		void dequeue();                     // remove the front item; exception if empty
		DataType& front();                  // return the front item; exception if empty
		void PrintQueue() const;            // print all queue content (FRONT to BACK)
		bool IsEmpty() const;               // true if there are no elements in the queue
		int size() const;                   // return the number of elements in the queue
};

//---------- queue implemented using a dynamic array ----------
template <class DataType>
class miniQueueDA{
	private:
		DataType *content;          // pointer to the dynamic array
		int elementCount;           // number of elements in the queue
	public:
		miniQueueDA();                      // constructor: queue size set to zero
		~miniQueueDA();                     // destructor: free the dynamic array
		void enqueue(const DataType &);     // add an item to the back of the queue
		void dequeue();                     // remove the front item; exception if empty
		DataType& front();                  // return the front item; exception if empty
		void PrintQueue() const;            // print all queue content (FRONT to BACK)
		bool IsEmpty() const;               // true if there are no elements in the queue
		int size() const;                   // return the number of elements in the queue
};

#include "miniQueue.cpp"
#endif

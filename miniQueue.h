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

template<class DataType>
class miniQueueVT{
	private:
		vector<DataType> content;
		int elementCount;
	public:
		miniQueueVT();
		~miniQueueVT();
		void enqueue(const DataType&);
		void dequeue();
		DataType& front();
		const DataType& front() const;
		void PrintQueue() const;
		bool isEmpty() const;
		int size() const;
};

template<class DataType>
class miniQueueLT{
        private:
                list<DataType> content;
                int elementCount;
        public:
                miniQueueLT();
                ~miniQueueLT();
                void enqueue(const DataType&);
                void dequeue();
                DataType& front();
                const DataType& front() const;
                void PrintQueue() const;
                bool isEmpty() const;
                int size() const;
};

template<class DataType>
class miniQueueDA{
        private:
                DataType* content;
                int elementCount;
        public:
                miniQueueDA();
                ~miniQueueDA();
                void enqueue(const DataType&);
                void dequeue();
                DataType& front();
                const DataType& front() const;
                void PrintQueue() const;
                bool isEmpty() const;
                int size() const;
};

#include "miniQueue.cpp"
#endif

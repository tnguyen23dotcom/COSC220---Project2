//Tom Nguyen
//COSC_220 Project2
//miniStack.h: declares three stack classes that store any data type
//  miniStackVT - stack built on a vector
//  miniStackLT - stack built on a linked list
//  miniStackDA - stack built on a dynamic array

#ifndef MINISTACK_H
#define MINISTACK_H

#include<vector>
#include<list>
using namespace std;
template <class DataType>
class miniStackVT{
	private:
		vector<DataType> content;
		int elementCount;
	public:
		miniStackVT();
		~miniStackVT();
		int size() const;
		bool isEmpty() const;
		void Push(const DataType &);
		void PrintStack() const;
		void Pop();
		DataType& TopStack();
};

template <class DataType>
class miniStackLT{
        private:
                list<DataType> content;
                int elementCount;
        public:
                miniStackLT();
                ~miniStackLT();
                int size() const;
                bool isEmpty() const;
                void Push(const DataType &);
                void PrintStack() const;
                void Pop();
                DataType& TopStack();
};

template <class DataType>
class miniStackDA{
        private:
                DataType* content;
                int elementCount;
        public:
                miniStackDA();
                ~miniStackDA();
                int size() const;
                bool isEmpty() const;
                void Push(const DataType &);
                void PrintStack() const;
                void Pop();
                DataType& TopStack();
};

#include "miniStack.cpp"
#endif

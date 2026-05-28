#pragma once

/*
	Realization of Queue using List
	Author: Dr. Holly
*/

#include "Queue/QueueKernel.hpp"
#include "List/List1.hpp"

//-----------------------------------------------------------------------
// Template Class Specification
//-----------------------------------------------------------------------

template <class T>
class Queue5 : public StdOps<Queue5<T>>, public QueueKernel<T>
{
public: // Standard Operations
	Queue5 ();
	Queue5(const Queue5& s) = delete;
	~Queue5 ();
	void clear (void);
	void transferFrom (Queue5& source);
	Queue5& operator = (Queue5& rhs);

	// Queue5 Specific Operations
	void enqueue (T& x);
	void dequeue (T& x);
	void replaceFront (T& x);
	T& front(void);
	Integer length (void);

	friend wostream& operator<< <T> (wostream& os, Queue5<T>& q);
		//! updates os
		//! restores q

private:// Representation

	typedef List1 <T> ListOfT;


	ListOfT s;
	// correspondence: self = rev(s.left * s.right)

private: // Local Operations
	void moveIntoPosition(void);
};

//-----------------------------------------------------------------------
// Member Function Implementations
//-----------------------------------------------------------------------

//-----------------------------------------------------------------------
// Local Operations
//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::moveIntoPosition(void)
//! updates s
//! requires: |s.left| + |s.right| > 0
//! ensures: #s.left * #s.right = s.left * s.right and |s.right| = 1
{
	s.moveToStart();
	while (s.rightLength() > 1) {
		s.advance();
	}
}   // moveIntoPosition

//-----------------------------------------------------------------------
// Exported Operations
//-----------------------------------------------------------------------

template <class T>
Queue5<T>::Queue5()
{
}	// Queue5

//-----------------------------------------------------------------------

template <class T>
Queue5<T>::~Queue5()
{
}	// ~Queue5

//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::clear(void)
{
	s.clear();
}	// clear

//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::transferFrom (Queue5& source)
{
	s.transferFrom(source.s);
}

//-----------------------------------------------------------------------

template <class T>
Queue5<T>& Queue5<T>::operator = (Queue5& rhs)
{
	s = rhs.s;
	return *this;
} // operator =

//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::enqueue (T& x)
{
	// Example 1:
	// Incoming: y = 97 and q1 = <33,21,5> and q1.s = (<5,21>,<33>)
	// q1.enqueue(y);
	// Outgoing: y = 0 and q1 = <33,21,5,97> and q1.s = (<>,<97,5,21,33>)

	// Example 2:
	// Incoming: y = 11 and q1 = <33,21,5,97> and q1.s = (<>,<97,5,21,33>)
	// q1.enqueue(y);
	// Outgoing: y = 0 and q1 = <33,21,5,97,11> and q1.s = (<>,<11,97,5,21,33>)

	s.moveToStart();
	s.addRightFront(x);
}	// enqueue

//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::dequeue (T& x)
{
	// Example:
	// Incoming: q1 = <33,21,5> and q1.s = (<>,<5,21,33>)
	// q1.dequeue(y);
	// Outgoing: y = 33 and q1 = <21,5> and q1.s = (<5,21>,<>)

	moveIntoPosition();
	s.removeRightFront(x);
}	// dequeue

//-----------------------------------------------------------------------

template <class T>
void Queue5<T>::replaceFront(T& x)
{
	// Example:
	// Incoming: y = 77 and q1 = <33,21,5> and q1.s = (<>,<5,21,33>)
	// q1.dequeue(y);
	// Outgoing: y = 33 and q1 = <77,21,5> and q1.s = (<5,21>,<77>)
	moveIntoPosition();
	s.replaceRightFront(x);
	s.moveToStart();
}	// replaceFront

//-----------------------------------------------------------------------

template <class T>
T& Queue5<T>::front(void)
{
	// Example:
	// Incoming: y = 77 and q1 = <33,21,5> and q1.s = (<>,<5,21,33>)
	// wcout << q1.front();
	// Outgoing: q1 = <33,21,5> and q1.s = (<5,21>,<33>)
	moveIntoPosition();
	return s.rightFront();
}  // front

//-----------------------------------------------------------------------

template <class T>
Integer Queue5<T>::length (void)
{
	// Example:
	// Incoming: q1 = <33,21,5> and q1.s = (<5,21>,<33>)
	// wcout << q1.length();
	// Outgoing: q1 = <33,21,5> and q1.s = (<5,21>,<33>)
	return s.leftLength() + s.rightLength();
}	// length

//-----------------------------------------------------------------------

template <class T>
wostream& operator<<(wostream& os, Queue5<T>& q)
{
#ifdef _DEBUG
	os << q.s << endl;
#else
	os << L"<";
	for (int k = 0, z = q.length(), lastItem = z - 1; k < z; k++) {
		T x;

		q.dequeue(x);
		os << x;
		q.enqueue(x);
		if (k < lastItem) {
			os << L",";
		} // end if
	} // end for
	os << L">";
#endif
	return os;
}
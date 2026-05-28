#pragma once
#pragma warning( disable : 4716; disable : 4172 )
/*  TODO: put your name as the author
	Author:
*/
#include "List/ListKernel.hpp"
#include "PreemptableQueue/PreemptableQueue1.hpp"

//-----------------------------------------------------------------------
// template Class Specification
//-----------------------------------------------------------------------

template <class T>
class List6 : public StdOps<List6<T>>, public ListKernel<List6<T>, T>
{
public: // Standard Operations
	List6();
	List6(const List6& s) = delete;
	~List6();
	void clear(void);
	void transferFrom(List6& source);
	List6& operator = (List6& rhs);

	// List6 Specific Operations
	void moveToStart(void);
	void moveToFinish(void);
	void advance(void);
	void addRightFront(T& x);
	void removeRightFront(T& x);
	T& rightFront(void);
	void replaceRightFront(T& x);
	void swapRights(List6& otherS);
	Integer leftLength(void);
	Integer rightLength(void);

	friend wostream& operator<< <T>(wostream& os, List6<T>& s);
	//! updates os
	//! restores s

private: // Representation
	typedef PreemptableQueue1<T> PQueueOfT;

	PQueueOfT qL;
	PQueueOfT qR;
	//! correspondence:
	//! self.left = rev(qL) and self.right = qR

};

//-----------------------------------------------------------------------
// member Function Implementations
//-----------------------------------------------------------------------

//-----------------------------------------------------------------------
// private Operations
//-----------------------------------------------------------------------


//-----------------------------------------------------------------------
// exported Operations
//-----------------------------------------------------------------------

template <class T>
List6<T>::List6 ()
{
}	// List6

//-----------------------------------------------------------------------

template <class T>
List6<T>::~List6 ()
{
}	// ~List6

//-----------------------------------------------------------------------

template <class T>
void List6<T>::transferFrom(List6& source)
{
} // transferFrom

//-----------------------------------------------------------------------

template <class T>
List6<T>& List6<T>::operator = (List6& rhs)
{
	return *this;
} // operator =

//-----------------------------------------------------------------------

template <class T>
void List6<T>::clear (void)
{
}	// clear

//-----------------------------------------------------------------------

template <class T>
void List6<T>::moveToStart (void)
{
}	// moveToStart

//-----------------------------------------------------------------------

template <class T>
void List6<T>::moveToFinish (void)
{
}	// moveToFinish

//-----------------------------------------------------------------------

template <class T>
void List6<T>::advance (void)
{
}	// advance

//-----------------------------------------------------------------------

template <class T>
void List6<T>::addRightFront (T& x)
{
}	// addRightFront

//-----------------------------------------------------------------------

template <class T>
void List6<T>::removeRightFront (T& x)
{
}	// removeRightFront

//-----------------------------------------------------------------------

template <class T>
T& List6<T>::rightFront(void)
{
	return T();  // A return is required, this one is incorrect, it is here only to avoid compiler error
}  // rightFront


//-----------------------------------------------------------------------

template <class T>
void List6<T>::replaceRightFront (T& x)
{
} // replaceRightFront

//-----------------------------------------------------------------------

template <class T>
void List6<T>::swapRights (List6& s)
{
}	// swapRights

//-----------------------------------------------------------------------

template <class T>
Integer List6<T>::leftLength (void)
{
	return -1;
}	// leftLength

//-----------------------------------------------------------------------

template <class T>
inline Integer List6<T>::rightLength (void)
{
	return -1;
}	// rightLength

//-----------------------------------------------------------------------

//-----------------------------------------------------------------------

template <class T>
wostream& operator<<(wostream& os, List6<T>& s)
{
	// Do not change this operation
#ifdef _DEBUG
	// When in Debug mode produce the internal representation for
	// the Lists' string representation 
	os << "[" << s.qL << "," << s.qR << "]";
#else
	// When in Release mode produce the abstract representation for
	// the List's string representation 
	os << L"(<";
	int lengthOfLeft = s.leftLength();

	s.moveToStart();
	for (int k = 0, lastItem = lengthOfLeft - 1; k < lengthOfLeft; k++) {
		os << s.rightFront();
		s.advance();
		if (k < lastItem) {
			os << L",";
		} // end if
	}
	os << L">,<";

	int lengthOfRight = s.rightLength();
	for (int k = 0, lastItem = lengthOfRight - 1; k < lengthOfRight; k++) {
		os << s.rightFront();
		s.advance();
		if (k < lastItem) {
			os << L",";
		} // end if
	}
	os << L">)";

	// reset fence to original location
	s.moveToStart();
	for (int k = 0; k < lengthOfLeft; k++) {
		s.advance();
	}
#endif

	return os;
}
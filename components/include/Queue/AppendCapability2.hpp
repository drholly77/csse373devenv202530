#pragma once
/*
   Queue Append Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class AppendCapability2 : public QueueOfT
{
public:
	void append (QueueOfT& giver);
private:
	void appendHelper(QueueOfT& r, QueueOfT& g);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void AppendCapability2<T, QueueOfT>::appendHelper(QueueOfT& r, QueueOfT& g)
//! updates r
//! clears g
//! ensures: r = #r * #g
//! decreasing: |g|
{
	if (g.length() > 0) {
		T y;
		g.dequeue(y);
		r.enqueue(y);
		appendHelper(r, g);
	} // end if
} // appendHelper

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void AppendCapability2<T, QueueOfT>::append(QueueOfT& giver) 
//! updates self
//! clears giver
//! ensures: self = #self * #giver
{
	appendHelper(self, giver);
}	// append


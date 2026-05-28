#pragma once
/*
   Queue Append Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class AppendCapability1 : public QueueOfT
{
public:
	void append (QueueOfT& giver);
};

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void AppendCapability1<T, QueueOfT>::append(QueueOfT& giver) 
//! updates self
//! clears giver
//! ensures: self = #self * #giver
{
	while (giver.length() > 0) {
		//! updates self, giver
		//! maintains self * giver = #self * #giver
		//! decreases |giver|
		T x;
	
		giver.dequeue(x);
		self.enqueue(x);
	} // end while
}	// append


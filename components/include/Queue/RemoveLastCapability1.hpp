#pragma once
/*
   Queue Remove Last Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class RemoveLastCapability1 : public QueueOfT
{
public:
	void removeLast (T& x);
};

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void RemoveLastCapability1<T, QueueOfT>::removeLast(T& x) 
//! updates self
//! replaces x
//! requires: self /= <>
//! ensures: self = #self[0,|#self|-1) and <x> = #self[|#self|-1,|#self|)
{
	QueueOfT t;

	self.dequeue(x);
	while (self.length() >= 1) {
		//! updates self, t, x
		//! maintains t * <x> * self = #t * <#x> * #self
		//! decreases |self|

		t.enqueue(x);
		self.dequeue(x);
	} // end while
	self.transferFrom(t);
}	// removeLast


#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapabilityFinal : public QueueOfT
{
public:
	void inject (T& x);
private: 
	void injectHelper(QueueOfT& incomingQ, QueueOfT& outgoingQ);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------


//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapabilityFinal<T, QueueOfT>::inject(T& x) 
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	if (self.length() == 0) {
		self.enqueue(x);
	} else {
		T y;
		self.dequeue(y);
		inject(x);
		self.enqueue(y);
	} // end if
}	// inject


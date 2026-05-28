#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapability5 : public QueueOfT
{
public:
	void inject (T& x);
private: 
	void injectHelper(QueueOfT& incomingQ, QueueOfT& outgoingQ, T& x);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability5<T, QueueOfT>::injectHelper(QueueOfT& incomingQ, QueueOfT& outgoingQ, T& x)
//! clears incomingQ
//! replaces outgoingQ
//! clears x
//! ensures outgoingQ = <#x> * #incomingQ
//! decreasing: |incomingQ|
{
	if (incomingQ.length() == 0) {
		outgoingQ.clear();
		outgoingQ.enqueue(x);
	}
	else {
		T y;
		incomingQ.dequeue(y);
		injectHelper(incomingQ, outgoingQ, x);
		outgoingQ.enqueue(y);
	} // end if
} // injectHelper

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability5<T, QueueOfT>::inject(T& x) 
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	QueueOfT temp;
	injectHelper(self, temp, x);
	self.transferFrom(temp);
}	// inject


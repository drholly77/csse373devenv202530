#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapability6 : public QueueOfT
{
public:
	void inject (T& x);
private: 
	void injectHelper(QueueOfT& receiver, QueueOfT& giver);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability6<T, QueueOfT>::injectHelper(QueueOfT& receiver, QueueOfT& giver)
//! clears giver
//! updates receiver
//! ensures receiver = #giver * #receiver
//! decreasing: |receiver|
{
	if (receiver.length() == 0) {
		receiver.transferFrom(giver);
	} else {
		T y;
		receiver.dequeue(y);
		giver.enqueue(y);
		injectHelper(receiver, giver);
	} // end if
} // injectHelper

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability6<T, QueueOfT>::inject(T& x) 
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	QueueOfT temp;
	temp.enqueue(x);
	injectHelper(self, temp);
}	// inject


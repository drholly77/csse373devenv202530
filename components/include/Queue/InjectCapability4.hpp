#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapability4 : public QueueOfT
{
public:
	void inject (T& x);
private: 
	void injectHelper(QueueOfT& q, T& x);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability4<T, QueueOfT>::injectHelper(QueueOfT& q, T& x) 
//! updates q
//! clears x
//! ensures q = <#x> * <#q>
//! decreasing: |q|
{
	if (q.length() == 0) {
		q.enqueue(x);
	}
	else {
		T y;
		q.dequeue(y);
		injectHelper(q, x);
		q.enqueue(y);
	} // end if
} // injectHelper

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability4<T, QueueOfT>::inject(T& x) 
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	injectHelper(self, x);
}	// inject


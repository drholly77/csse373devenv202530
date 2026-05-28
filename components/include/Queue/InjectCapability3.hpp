#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapability3 : public QueueOfT
{
public:
	void inject (T& x);
};

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability3<T, QueueOfT>::inject(T& x)
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	QueueOfT t;
	t.transferFrom(self);

	self.enqueue(x);
	while (t.length() > 0) {
		//! updates self, t
		//! maintains self * t = #self * #t
		//! decreases |t|
		T y;
	
		t.dequeue(y);
		self.enqueue(y);
	} // end while
}	// inject


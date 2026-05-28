#pragma once
/*
   Queue Remove Last Capability
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class RemoveLastCapability4 : public QueueOfT
{
public:
	void removeLast(T& x);
private:
	void removeLastHelper(QueueOfT& g, QueueOfT& r, T& x);
};

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

 
template <class T, class QueueOfT>
void RemoveLastCapability4<T, QueueOfT>::removeLastHelper(QueueOfT& g, QueueOfT& r, T& x)
//! updates g
//! clears r
//! replaces x
//! requires: g /= <>
//! ensures: g = #g[0,|#g|-1) * <x> = #g[|#g|-1,|#g|)
{
	if (g.length() == 1)
	{
		g.dequeue(x);
		g.transferFrom(r);
	}
	else
	{
		T y;
		g.dequeue(y);
		r.enqueue(y);
		removeLastHelper(g, r, x);
	}
}

//------------------------------------------------------------------

template <class T, class QueueOfT>
void RemoveLastCapability4<T, QueueOfT>::removeLast(T& x)
//! updates self
//! replaces x
//! requires: self /= <>
//! ensures: self = #self[0,|#self|-1) * <x> = #self[|#self|-1,|#self|)
{
	QueueOfT r;
	removeLastHelper(self, r, x);
	//self.transferFrom(r);
}	// removeLast


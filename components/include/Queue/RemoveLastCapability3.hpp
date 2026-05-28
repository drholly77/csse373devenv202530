#pragma once
/*
   Queue Remove Last Capability
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class RemoveLastCapability3 : public QueueOfT
{
public:
	void removeLast(T& x);
};

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void RemoveLastCapability3<T, QueueOfT>::removeLast(T& x)
//! updates self
//! replaces x
//! requires: self /= <>
//! ensures: self = #self[0,|#self|-1) * <x> = #self[|#self|-1,|#self|)
{
	Integer rp = self.length();  // rp = rotation point

	while(rp > 1) {   // z = "number items that have not been rotated" rotationPoint
		//! updates self, rp
		//! maintains self[rp,|#self|) * self[0,rp) = #self and
		//!           0 <= rp  and rp <= |#self| which entails rp:FatN
		//! decreases rp
		T y;

		self.dequeue(y);
		self.enqueue(y);
		rp--;
	} // end while
	self.dequeue(x);
}	// removeLast


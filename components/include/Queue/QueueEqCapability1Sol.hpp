#pragma once
#include "Wrapper.h"
/*
Equality Testing Capability for Queue
Author: Dr. Holly
*/

template <class T, class QueueOfT>
class QueueEqCapability1 :
	public QueueOfT
{
public:
	Boolean operator == (QueueEqCapability1& rhs);
};


//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

/*
q1 = <3,5,7,11>

q1 = <5,7,11,3>
q1 = <7,11,3,5>
q1 = <11,3,5,7>
q1 = <3,5,7,11>
*/


template <class T, class QueueOfT>
Boolean QueueEqCapability1<T, QueueOfT>::operator == (QueueEqCapability1& rhs)
//! restores this, rhs
//! ensures: (this = rhs) = operator ==
{
	Boolean equal;

	if (self.length() == rhs.length()) {
		equal = true;
		for (int k = 0, z = self.length(); k < z; k++) {
			//! updates self, rhs, equal, k
			//! maintains self = #self[k,|#self|) * #self[0,k) and 
			//!            rhs = #rhs[k,|#rhs|) * #rhs[0,k) and	
			//!            k <= z and
			//!           |self| = |rhs| and
			//!            equal = (#self[0,k) = #rhs[0,k))
			//! decreases z - k
			T x1, x2;
			self.dequeue(x1);
			rhs.dequeue(x2);
			equal = equal && (x1 == x2);
			rhs.enqueue(x2);
			self.enqueue(x1);
		} // end for
	} // end if
	return equal;
}	// operator ==


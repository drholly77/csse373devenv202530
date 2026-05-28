#pragma once
/*
Equality Testing Capability for Set
Author: Dr. Holly
*/

template <class T, class SetOfT>
class SetEqCapability1 :
	public SetOfT
{
public:
	Boolean operator == (SetEqCapability1& rhs);
};


//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------


template <class T, class SetOfT>
Boolean SetEqCapability1<T, SetOfT>::operator == (SetEqCapability1& rhs)
{
	Boolean equal;
	if (self.size() == rhs.size()) {
		Integer k;
		Integer z = rhs.size();
		SetOfT tempSet;
		equal = true;
		while (k < z) {
			T x;
			rhs.removeAny(x);
			equal = equal && self.contains(x);
			tempSet.add(x);
			k++;
		} // end for
		rhs.transferFrom(tempSet);
	} // end if
	return equal;
}	// operator ==


#pragma once
/*
   Queue Append Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class AppendCapability3 : public QueueOfT
{
public:
	void append (QueueOfT& giver);
private:
	void appendHelper(QueueOfT& r, QueueOfT& g);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------


//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void AppendCapability3<T, QueueOfT>::append(QueueOfT& giver) 
//! updates self
//! clears giver
//! ensures: self = #self * #giver
{
    Integer k, z;

    z = giver.length();
    while (k < z) {
        //! clears giver
        //! updates k, self
        //! maintains self * giver = #self * #giver[0,k)
        //! decreasing |z - k|
        T x;
        giver.dequeue(x);
        self.enqueue(x);
        k++;
    } // end while
}	// append


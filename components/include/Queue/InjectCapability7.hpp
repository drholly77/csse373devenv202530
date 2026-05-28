#pragma once
/*
   Queue Inject Capability 
   Author: RHIT CSSE
*/

template <class T, class QueueOfT>
class InjectCapability7 : public QueueOfT
{
public:
	void inject (T& x);
private: 
	void injectHelper(QueueOfT& incomingQ, QueueOfT& outgoingQ, T& x);
};

//------------------------------------------------------------------
// Private Operations
//------------------------------------------------------------------

// Defective external specification
//! clears incomingQ
//! replaces outgoingQ
//! clears x
//! ensures outgoingQ = <#x> * #incomingQ
//! decreasing: |incomingQ|

template <class T, class QueueOfT>
void InjectCapability7<T, QueueOfT>::injectHelper(QueueOfT& receiver, QueueOfT& temp, T& x)
//! updates receiver, temp
//! clears x
//! ensures receiver = <#x> * #temp[0,|#receiver|) * #receiver[0,|#receiver|-|#temp|)   and  
//!         temp = #temp[,) * #receiver[|#receiver|-|#temp|,|#receiver|)
//! decreasing: |receiver|
//! 
//! does consise notation allow string1[0,length) where |string1| < length?
//! for example: <>[0,3)
{
	if (receiver.length() == 0) {
		receiver.enqueue(x);
	} 
	else {
		T y;
		receiver.dequeue(y);
		temp.enqueue(y);
		injectHelper(receiver, temp, x);
		temp.dequeue(y);
		receiver.enqueue(y);
	} // end if
} // injectHelper

//------------------------------------------------------------------
// Exported Operations
//------------------------------------------------------------------

template <class T, class QueueOfT>
void InjectCapability7<T, QueueOfT>::inject(T& x)
//! updates self
//! clears x
//! ensures: self = <#x> * #self
{
	QueueOfT temp;
	//T y;
	//y = -5;
	//temp.enqueue(y);
	//y = -10;
	//temp.enqueue(y);
	//y = -15;
	//temp.enqueue(y);
	//y = -20;
	//temp.enqueue(y);

	wcout << "pre  temp: " << temp << endl;
	// injectHelper requires temp = <> to work correctly
	injectHelper(self, temp, x);
	wcout << "post temp: " << temp << endl;
}	// inject
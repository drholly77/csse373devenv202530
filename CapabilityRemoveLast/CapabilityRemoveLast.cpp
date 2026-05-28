#include "pch.h"
#include "CppUnitTest.h"
#include "wrapper.h"
#include "Queue/Queue1.hpp"
#include "Queue/RemoveLastCapability1.hpp"
#include "Queue/RemoveLastCapability2.hpp"
#include "Queue/RemoveLastCapability3.hpp"
#include "Queue/RemoveLastCapability4.hpp"

// Instantiate a basic Integer Queue
typedef Queue1<Integer> IntegerQueueBase;
// Instantiate an enhanced Integer Queue with an RemoveLast Capability
typedef RemoveLastCapability4<Integer, IntegerQueueBase> IntegerQueue;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CapabilityRemoveLast
{
	TEST_CLASS(CapabilityRemoveLast)
	{
	public:
		

		
		TEST_METHOD(UT01RemoveLast)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT01RemoveLast: q1.removeLast(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <15> and k = 0");
			Logger::WriteMessage(L"\toutgoing: q1 = <> and k = 15");

			// Test set up
			k = 15;
			q1.enqueue(k);

			// Execute operation: removeLast
			q1.removeLast(k);

			// Validate ensures: self = #self[0,|#self|-1)
			toText(q1, x1);
			Assert::AreEqual(L"<>", x1, true, L"q1 = <>");

			// Validate ensures: <x> = #self[|#self|-1,#self)
			Assert::AreEqual(15., k, true, L"k = 15");
		} // UT01RemoveLast


		TEST_METHOD(UT02RemoveLast)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT02RemoveLast: q1.removeLast(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <15,29> and k = 0");
			Logger::WriteMessage(L"\toutgoing: q1 = <15> and k = 29");

			// Test set up
			k = 15;
			q1.enqueue(k);
			k = 29;
			q1.enqueue(k);
			k = 0;

			// Execute operation: removeLast
			q1.removeLast(k);

			// Validate ensures: self = #self[0,|#self|-1)
			toText(q1, x1);
			Assert::AreEqual(L"<15>", x1, true, L"q1 = <15>");

			// Validate ensures: <x> = #self[|#self|-1,#self)
			Assert::AreEqual(29., k, true, L"k = 29");
		} // UT02RemoveLast

		TEST_METHOD(UT03RemoveLast)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT03RemoveLast: q1.removeLast(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <5,10,15,20,25> and k = 0");
			Logger::WriteMessage(L"\toutgoing: q1 = <5,10,15,20> and k = 25");

			// Test set up
			for (int j = 1; j <= 5; j++) {
				Integer i = j * 5;
				q1.enqueue(i);
			}

			// Execute operation: removeLast
			q1.removeLast(k);

			// Validate ensures: self = #self[0,|#self|-1)
			toText(q1, x1);
			Assert::AreEqual(L"<5,10,15,20>", x1, true, L"q1 = <5,10,15,20>");

			// Validate ensures: <x> = #self[|#self|-1,#self)
			Assert::AreEqual(25., k, true, L"k = 25");
		} // UT03RemoveLast
	};
}

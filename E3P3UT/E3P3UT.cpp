#include "pch.h"
#include "CppUnitTest.h"
#include "wrapper.h"
#include "Queue/Queue1.hpp"
#include "Queue/InjectCapability1.hpp"  // passes unit tests
#include "Queue/InjectCapability2.hpp"
	// InjectCapability2 passes UT01 - UT03 test cases
	// Fails UT04Inject: Assert failed. Expected:<<15,0,1,2,3,4>> Actual:<<15,0,0,0,0,0>>
	// Note E3P3 does not include UT04Inject test case
#include "Queue/InjectCapability3.hpp"  // passes unit tests
#include "Queue/InjectCapability4.hpp"
	// InjectCapability4 passes UT01 - UT03 test cases
	// Fails UT04Inject: Assert failed. Expected:<<15,0,1,2,3,4>> Actual:<<15,0,0,0,0,0>>
	// Note E3P3 does not include UT04Inject test case
#include "Queue/InjectCapability5.hpp"
	// InjectCapability5 passes UT01 - UT03 test cases
	// Fails UT04Inject: Assert failed. Expected:<<15,0,1,2,3,4>> Actual:<<15,0,0,0,0,0>>
	// Note E3P3 does not include UT04Inject test case
#include "Queue/InjectCapability6.hpp"  // passes unit tests
#include "Queue/InjectCapability7.hpp"  // passes unit tests


// Instantiate a basic Integer Queue
typedef Queue1<Integer> IntegerQueueBase;
// Instantiate an enhanced Integer Queue with an Inject Capability
typedef InjectCapability7<Integer, IntegerQueueBase> IntegerQueue;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace E3P3UT
{
	TEST_CLASS(E3P3UT)
	{
	public:
		


		// -----------------------------------------------------------------------------------
		// inject
		// -----------------------------------------------------------------------------------
		//! updates self
		//! clears x
		//! ensures: self =  <#x> * #self
		// -----------------------------------------------------------------------------------

		TEST_METHOD(UT01Inject)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT01Inject: q1.inject(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <> and k = 15");
			Logger::WriteMessage(L"\toutgoing: q1 = <15> and k = 0");

			// Test set up
			k = 15;

			// Execute operation: inject
			q1.inject(k);

			// Validate ensures: self = <#x> * #self
			toText(q1, x1);
			Assert::AreEqual(L"<15>", x1, true, L"q1 = <15>");

			// Validate clears parameter mode: clears x
			Assert::AreEqual(0, (int)k, L"k = 0");
		} // UT01Inject


		TEST_METHOD(UT02Inject)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT02Inject: q1.inject(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <0> and k = 15");
			Logger::WriteMessage(L"\toutgoing: q1 = <15,0> and k = 0");

			// Test set up
			k = 0;
			q1.enqueue(k);
			k = 15;

			// Execute operation: inject
			q1.inject(k);

			// Validate ensures: self = <#x> * #self
			toText(q1, x1);
			Assert::AreEqual(L"<15,0>", x1, true, L"q1 = <15,0>");

			// Validate clears parameter mode: clears x
			Assert::AreEqual(0, (int)k, L"k = 0");
		} // UT02Inject


		TEST_METHOD(UT03Inject)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT03Inject: q1.inject(k);");
			Logger::WriteMessage(L"\tincoming: q1 = <0,0,0> and k = 15");
			Logger::WriteMessage(L"\toutgoing: q1 = <15,0,0,0> and k = 0");

			// Test set up
			for (int j = 0, zeroMax = 3; j < zeroMax; j++) {
				k = 0;
				q1.enqueue(k);
			} // end for
			k = 15;

			// Execute operation: inject
			q1.inject(k);

			// Validate ensures: self = <#x> * #self
			toText(q1, x1);
			Assert::AreEqual(L"<15,0,0,0>", x1, true, L"q1 = <15,0,0,0>");

			// Validate clears parameter mode: clears x
			Assert::AreEqual(0, (int)k, L"k = 0");
		} // UT03Inject



		TEST_METHOD(UT04Inject)
		{
			IntegerQueue q1;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT04Inject: q1.inject(k);");
			//Logger::WriteMessage(L"\tincoming: q1 = <0,1,2,3,4,5> and k = 33");
			//Logger::WriteMessage(L"\toutgoing: q1 = <33,0,1,2,3,4,5> and k = 0");
			Logger::WriteMessage(L"\tincoming: q1 = <0,1,2> and k = 33");
			Logger::WriteMessage(L"\toutgoing: q1 = <33,0,1,2> and k = 0");

			// Test set up
			//for (int j = 0, testCaseMax = 6; j < testCaseMax; j++) {
			for (int j = 0, testCaseMax = 3; j < testCaseMax; j++) {
				k = j;
				q1.enqueue(k);
			} // end for
			k = 33;

			// Execute operation: inject
			q1.inject(k);

			// Validate ensures: self = <#x> * #self
			toText(q1, x1);
			//Assert::AreEqual(L"<33,0,1,2,3,4,5>", x1, true, L"q1 = <33,0,1,2,3,4,5>");
			Assert::AreEqual(L"<33,0,1,2>", x1, true, L"q1 = <33,0,1,2>");

			// Validate clears parameter mode: clears x
			Assert::AreEqual(0, (int)k, L"k = 0");
		} // UT04Inject
	};
}

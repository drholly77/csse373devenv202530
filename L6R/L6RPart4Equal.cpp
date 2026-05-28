#include "pch.h"
#include "CppUnitTest.h"
#include "Wrapper.h"
#include "EqualCapabilityForQ.h"

// Part 4 - Create and test the QueueEqCapability1
// To do:
//    (1) Successfully complete Parts 1, 2, and 3
//    (2) Create the file QueueEqCapability1.hpp and place it in:
//           csse373devenv202x30-yourID\components\include\Queue
//    (3) The file "FunctionHeaders.txt" (found in the L6R project folder)
//           gives directions on how to create the function header for this capability
//           use these directions when creating QueueEqCapability1.hpp
//    (4) Implement the 'operator ==' operation found in QueueEqCapability1.hpp
//    (5) Build and use Test Explorer to run the tests

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace L6RPart4Equal
{
#ifndef PART4_NOT_YET_STARTED
	TEST_CLASS(L6RPart4Equal)
	{
	public:
		// The unit tests below are minimal.
		// They test equality for two non-empty queues that are actually equal	
		// 
		// I recommend that you create the following additional tests
		//    call == on an empty queue and an empty queue
		//    call == on an empty queue and a non-empty queue
		//    call == on a non-empty queue and an empty queue
		//    call == on a non-empty queue and a non-empty queue where the queues are not equal

		TEST_METHOD(UT01Equal)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"q1 == q2;");
			Logger::WriteMessage(L"\tincoming: q1 = <17> and q2 = <17>");
			Logger::WriteMessage(L"\toutgoing: q1 = <17> and q2 = <17>");

			// Test set up
			k = 17;
			q1.enqueue(k);
			k = 17;
			q2.enqueue(k);


			// Execute operation: 
			// Validate ensures: self = rhs
			Assert::IsTrue(q1 == q2, L"q1 == q2");

			// Validate restores parameter mode: restores self
			toText(q1, x1);
			Assert::AreEqual(L"<17>", x1, true, L"q1 = <17>");

			// Validate restores parameter mode: restores rhs
			toText(q2, x1);
			Assert::AreEqual(L"<17>", x1, true, L"q2 = <17>");
		}


		TEST_METHOD(UT02Equal)
		{
			TextQueue q1, q2;
			Text x1, x2;
			Text y;


			Logger::WriteMessage(L"q1 == q2;");
			Logger::WriteMessage(LR"(   incoming: q1 = <"yellow"> and q2 = <"yellow">)");
			Logger::WriteMessage(LR"(   outgoing: q1 = <"yellow"> and q2 = <"yellow">)");

			// Test set up
			y = "yellow";
			q1.enqueue(y);

			y = "yellow";
			q2.enqueue(y);

			// Validate ensures: self = rhs
			Assert::IsTrue(q1 == q2, L"q1 == q2");

			// Validate restores parameter mode: restores self
			toText(q1, x1);
			Assert::AreEqual(LR"(<"yellow">)", x1, true, LR"(q1 = <"yellow">)");

			// Validate restores parameter mode: restores rhs
			toText(q2, x1);
			Assert::AreEqual(LR"(<"yellow">)", x1, true, LR"(q2 = <"yellow">)");
		}
	};
#endif
}

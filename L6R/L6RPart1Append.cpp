#include "pch.h"
#include "CppUnitTest.h"
#include "Wrapper.h"
#include "AppendCapabilityForQ.h"

// Part 1
// To do: 
//    (1) Examine and learn by example from the code in AppendCapabilitiy1.hpp
//    (2) Examine and learn by example from the template instantiations 
//        found in Part1AppendCapabilityForQ.h that are used to create 
//        the Queue and to decorate it with the AppendCapabilitiy
//    (3) Examine and learn by example from the unit tests for 'append' (below)
//    (4) Build and use Test Explorter to run the tests
//    (5) Move on to Part 2 of this assignment

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace L6RPart1Append
{
	TEST_CLASS(L6RPart1Append)
	{
	public:
		// The unit tests below are minimal.
		// They append a non-empty queue with a non-empty queue

		// A more complete set of tests would include:
		//    append an empty queue with an empty queue
		//    append an empty queue with a non-empty queue
		//    append a non-empty queue with an empty queue
		// If you were implementing append (which you are not), 
		//    then I would recommend that you add these additional tests
	
		TEST_METHOD(UT01Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"q1.append(q2);");
			Logger::WriteMessage(L"\tincoming: q1 = <15,25,35> and q2 = <45,55>");
			Logger::WriteMessage(L"\toutgoing: q1 = <15,25,35,45,55> and q2 = <>");

			// Test set up 
			k = 15;
			q1.enqueue(k);
			k = 25;
			q1.enqueue(k);
			k = 35;
			q1.enqueue(k);

			k = 45;
			q2.enqueue(k);
			k = 55;
			q2.enqueue(k);

			// Execute operation: append
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<15,25,35,45,55>", x1, true, L"q1 = <15,25,35,45,55>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		}

		TEST_METHOD(UT02Append)
		{
			TextQueue q1, q2;
			Text x1, x2;
			Text y;


			Logger::WriteMessage(L"q2.append(q1);");
			Logger::WriteMessage(LR"(   incoming: q1 = <"yellow"> and q2 = <"blue","green">)");
			Logger::WriteMessage(LR"(   outgoing: q1 = <> and q2 = <"blue","green","yellow">)");

			// Test set up
			y = "yellow";
			q1.enqueue(y);

			y = "blue";
			q2.enqueue(y);
			y = "green";
			q2.enqueue(y);

			// Execute operation: append
			q2.append(q1);

			// Validate ensures : self = #self * #giver
			toText(q2, x2);
			Assert::AreEqual(LR"(<"blue","green","yellow">)", x2);

			// Validate clears giver
			toText(q1, x1);
			Assert::AreEqual(LR"(<>)", x1);
		}


	};
}

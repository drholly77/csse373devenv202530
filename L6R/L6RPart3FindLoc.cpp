#include "pch.h"
#include "CppUnitTest.h"
#include "Wrapper.h"
#include "FindLocCapabilityForQ.h"

// Part 3 - Create and test the FindLocOfXCapability1
// To do:
//    (1) Successfully complete Parts 1 and 2
//    (2) Create the file FindLocOfXCapability1.hpp and place it in:
//           csse373devenv202x30-yourID\components\include\Queue
//           use this when creating FindLocOfXCapability1.hpp
//    (3) The file "FunctionHeaders.txt" (found in the L6R project folder)
//           contains the function header and external contract for 'findLocOfX'
//    (4) Implement the 'findLocOfX' operation found in FindLocOfXCapability1.hpp
//    (5) Build and use Test Explorer to run the tests
//    (6) Move on to Part 4 of this assignment

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace L6RPart3FindLoc
{
#ifndef PART3_NOT_YET_STARTED

	TEST_CLASS(L6RPart3FindLoc)
	{
	public:
		// The unit test below is minimal.
		// It calls findLocOfX for a value in a queue where the |queue| = 1, 
		//    and of course that value's location is 0

		// A more complete set of tests would include:
		//    call findLocOfX where the |queue| > 1 
		//       and the value to be found is at location 0
		//    call findLocOfX where the |queue| > 1 
		//       and the value to be found is at a location > 0, 
		//       but not at the very rear of the queue, i.e., somewhere in the middle
		//    call findLocOfX where the |queue| > 1 
		//       and the value to be found is located at the rear of the queue
		//    Be sure to obey findLocOfX's requires clause when creating your tests

		TEST_METHOD(UT01FindLocOfX)
		{
			IntegerQueue q1;
			Text x1;
			Integer j;

			Logger::WriteMessage(L"q1.findLocOfX(j);");
			Logger::WriteMessage(L"\tincoming: q1 = <19> and j = 19");
			Logger::WriteMessage(L"\toutgoing: q1 = <19> and j = 19");

			// Test set up 
			j = 19;
			q1.enqueue(j);

			j = 19;

			// Validate ensures: q1.findLocOfX(j) = 0
			Assert::AreEqual(0, (int)q1.findLocOfX(j), L"loc = 0");

			// Validate restores parameter mode: restores self, x
			toText(q1, x1);
			Assert::AreEqual(L"<19>", x1, true, L"q1 = <19>");
			Assert::AreEqual(19, (int)j, L"j = 19");

		}

	};
#endif
}

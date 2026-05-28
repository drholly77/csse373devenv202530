#include "pch.h"
#include "CppUnitTest.h"
#include "Wrapper.h"
#include "EnhancedIntQ.h"
#include "InjectCapabilityForQ.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace L6R
{
	TEST_CLASS(L6R)
	{
	public:

/* As usual, the unit tests below are minimal.
   It will be to your advantage to create additional tests.

   For example, for the 'inject' operation, a unit test that injects onto an empty queue and 
   another that injects onto a queue with multiple items already stored in it.
 */
		
#if defined(WORKING_ON_L6R_PART1) || \
	defined(WORKING_ON_L6R_PART2) || \
	defined(WORKING_ON_L6R_PART3) || \
	defined(WORKING_ON_L6R_PART4)

		TEST_METHOD(UT01Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT01Append: q1.append(q2);");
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

			// Execute operation: removeLast
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<15,25,35,45,55>", x1, true, L"q1 = <15,25,35,45,55>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		} // UT01Append

#endif

#if defined(WORKING_ON_L6R_PART2) || \
	defined(WORKING_ON_L6R_PART3) || \
	defined(WORKING_ON_L6R_PART4)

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
#endif

#if defined(WORKING_ON_L6R_PART3)|| \
	defined(WORKING_ON_L6R_PART4)

		TEST_METHOD(UT03FindLocOfX)
		{
			IntegerQueue q1;
			Text x1;
			Integer j;

			Logger::WriteMessage(L"UT03FindLocOfX: q1.findLocOfX(j);");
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

		} // UT03FindLocOfX
#endif


#if	defined(WORKING_ON_L6R_PART4)

		TEST_METHOD(UT04Equal)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT04Equal: q1 == q2;");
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
		} // UT04Equal
#endif

	};
}

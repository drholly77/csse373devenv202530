#include "pch.h"
#include "CppUnitTest.h"
#include "wrapper.h"
#include "Queue/Queue1.hpp"
#include "Queue/AppendCapability1.hpp"
#include "Queue/AppendCapability2.hpp"
#include "Queue/AppendCapability3.hpp"

// Instantiate a basic Integer Queue
typedef Queue1<Integer> IntegerQueueBase;
// Instantiate an enhanced Integer Queue with an Append Capability
typedef AppendCapability3<Integer, IntegerQueueBase> IntegerQueue;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CapabilityAppend
{
	TEST_CLASS(CapabilityAppend)
	{
	public:


		TEST_METHOD(UT01Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT01Append: q1.append(q2);");
			Logger::WriteMessage(L"\tincoming: q1 = <> and q2 = <>");
			Logger::WriteMessage(L"\toutgoing: q1 = <> and q2 = <>");

			// Test set up - nothing to set up

			// Execute operation: removeLast
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<>", x1, true, L"q1 = <>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		} // UT01Append


		TEST_METHOD(UT02Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT02Append: q1.append(q2);");
			Logger::WriteMessage(L"\tincoming: q1 = <15> and q2 = <>");
			Logger::WriteMessage(L"\toutgoing: q1 = <15> and q2 = <>");

			// Test set up 
			k = 15;
			q1.enqueue(k);

			// Execute operation: removeLast
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<15>", x1, true, L"q1 = <15>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		} // UT02Append

		TEST_METHOD(UT03Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT03Append: q1.append(q2);");
			Logger::WriteMessage(L"\tincoming: q1 = <> and q2 = <25>");
			Logger::WriteMessage(L"\toutgoing: q1 = <25> and q2 = <>");

			// Test set up 
			k = 25;
			q2.enqueue(k);

			// Execute operation: removeLast
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<25>", x1, true, L"q1 = <25>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		} // UT03Append

		TEST_METHOD(UT04Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT04Append: q1.append(q2);");
			Logger::WriteMessage(L"\tincoming: q1 = <15> and q2 = <25>");
			Logger::WriteMessage(L"\toutgoing: q1 = <15,25> and q2 = <>");

			// Test set up 
			k = 15;
			q1.enqueue(k);
			k = 25;
			q2.enqueue(k);

			// Execute operation: removeLast
			q1.append(q2);

			// Validate ensures: self = #self * #giver
			toText(q1, x1);
			Assert::AreEqual(L"<15,25>", x1, true, L"q1 = <15,25>");

			// Validate clears giver
			toText(q2, x1);
			Assert::AreEqual(L"<>", x1, true, L"q2 = <>");
		} // UT04Append


		TEST_METHOD(UT05Append)
		{
			IntegerQueue q1, q2;
			Text x1;
			Integer k;

			Logger::WriteMessage(L"UT05Append: q1.append(q2);");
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
		} // UT05Append
	};
}

#pragma once
#include "Wrapper.h"
#include "Queue/Queue1.hpp"
typedef Queue1<Integer> IntegerQueueBase1;

// Nothing "to do" here except examine and understand

/*
	Just in time C++
	The #if below tests for the existence of the file FindLocOfXCapability1.hpp.
	After you have created FindLocOfXCapability1.hpp, then the #if will detect
	its existence, and it will be #included and instantiated.
*/

#if __has_include("Queue/FindLocOfXCapability1.hpp")
#include "Queue/FindLocOfXCapability1.hpp"
static Boolean areEqualForInteger(Integer& lhs, Integer& rhs)
{
	return (lhs == rhs);
}

/*
	Just in time C++
	The areEqualForInteger (function defined just above), is being passed
	in as the 3rd template parameter into FindLocOfXCapability1.
	In C++ you can supply numerous different things as template parameters including:
	constants (e.g., int), functions, classes, and templates
*/


typedef FindLocOfXCapability1<Integer, IntegerQueueBase1, areEqualForInteger> IntegerQueueBase2;
typedef IntegerQueueBase2 IntegerQueue;
#else
// The 'else' branch of this #if is for the situation where the
// FindLocOfXCapability1.hpp file has not yet been created.
// After you create it, then the 'then' branch of this #if will be compiled.
// Until then, the 'else' branch is compiled.
#pragma message("Warning: After completing Parts 1 & 2 start Part 3, FindLocOfXCapability")
#define PART3_NOT_YET_STARTED
#endif

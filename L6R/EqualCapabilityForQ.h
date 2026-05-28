#pragma once
#include "Wrapper.h"
#include "Queue/Queue1.hpp"
typedef Queue1<Integer> IntegerQueueBase1;
typedef Queue1<Text> TextQueueBase1;

// Nothing "to do" here except examine and understand

/*
	Just in time C++
	The #if below tests for the existence of the file QueueEqCapability1.hpp.
	After you have created QueueEqCapability1.hpp, then the #if will detect
	its existence, and it will be #included and instantiated.
*/

#if __has_include("Queue/QueueEqCapability1.hpp")
#include "Queue/QueueEqCapability1.hpp"

typedef QueueEqCapability1<Integer, IntegerQueueBase1> IntegerQueueBase2;
typedef IntegerQueueBase2 IntegerQueue;

typedef QueueEqCapability1<Text, TextQueueBase1> TextQueueBase2;
typedef TextQueueBase2 TextQueue;
#else
// The 'else' branch of this #if is for the situation where the
// QueueEqCapability1.hpp file has not yet been created.
// After you create it, then the 'then' branch of this #if will be compiled.
// Until then, the 'else' branch is compiled.
#pragma message("Warning: After completing Parts 1, 2, & 3 start Part 4, QueueEqCapability")
#define PART4_NOT_YET_STARTED
#endif
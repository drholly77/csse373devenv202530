#pragma once

#include "Queue/Queue1.hpp"
#include "Queue/AppendCapability1.hpp"

// Nothing "to do" here except examine and understand

typedef Queue1<Integer> IntegerQueueBase1;
typedef AppendCapability1<Integer, IntegerQueueBase1> IntegerQueueBase2;
typedef IntegerQueueBase2 IntegerQueue;

typedef Queue1<Text> TextQueueBase1;
typedef AppendCapability1<Text, TextQueueBase1> TextQueueBase2;
typedef TextQueueBase2 TextQueue;


#pragma once
#include "Wrapper.h"


#ifdef _DEBUG
#include "Queue/Queue1.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph1.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph2.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph3.hpp"
#include "UnlabeledUndirectedGraph/IncidentEdgesCapability1.hpp"
#include "Queue/QueueChecking.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraphChecking1.hpp"
typedef QueueChecking1<Integer, Queue1<Integer>> IntegerQueue;
typedef UnlabeledUndirectedGraphChecking1<UnlabeledUndirectedGraph2> UnlabeledUndirectedGraphChecked;
typedef IncidentEdgesCapability1<UnlabeledUndirectedGraphChecked, Queue1<Integer>> UnlabeledUndirectedGraph;
#else
#include "Queue/Queue1.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph1.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph2.hpp"
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph3.hpp"
#include "UnlabeledUndirectedGraph/IncidentEdgesCapability1.hpp"
//typedef Queue1<Integer> IntegerQueue;
//typedef IncidentEdgesCapability1<UnlabeledUndirectedGraph1, Queue1<Integer>> UnlabeledUndirectedGraph;
typedef IncidentEdgesCapability1<UnlabeledUndirectedGraph1> UnlabeledUndirectedGraph;
#endif 
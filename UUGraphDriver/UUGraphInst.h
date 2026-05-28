#pragma once

#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraph2.hpp"
#ifdef _DEBUG
// Compiling in Debug configuration
// Use UnlabeledUndirectedGraph1 wrapped by its checking component
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraphChecking1.hpp"
typedef UnlabeledUndirectedGraphChecking1< UnlabeledUndirectedGraph2> UnlabeledUndirectedGraph;
#else
// Compiling in Release configuration
// Use UnlabeledUndirectedGraph1 without any "protection" from a checking component
typedef UnlabeledUndirectedGraph2 UnlabeledUndirectedGraph;
#endif

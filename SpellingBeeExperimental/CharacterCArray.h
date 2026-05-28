#pragma once
#include "Wrapper.h"
#include "CeramicArray/CeramicArray1.hpp"

#ifdef _DEBUG
// Debug configuration
#include "CeramicArray/CeramicArrayChecking.hpp"
typedef CeramicArrayChecking1<Character, CeramicArray1<Character>> VertexLabelMap;
#else
// Release configuration
typedef CeramicArray1<Character> VertexLabelMap;
#endif // NDEBUG

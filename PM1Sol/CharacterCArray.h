#pragma once
#include "Wrapper.h"
#include "CeramicArray/CeramicArray1.hpp"

#ifdef NDEBUG
typedef CeramicArray1<Character> VertexLabelMap;
#else
#include "CeramicArray/CeramicArrayChecking.hpp"
typedef CeramicArrayChecking1<CeramicArray1, Character> VertexLabelMap;
#endif // NDEBUG

#pragma once
#include "Wrapper.h"
#ifdef _DEBUG
// Compiling in Debug configuration
#include "Stack/Stack1.hpp"
#include "Stack/StackChecking.hpp"
typedef StackChecking1 <Text, Stack1<Text>> StackOfText;
#else
// When _DEBUG is not defined, that means: 
// Compiling in Release Configuration = Not Debug configuration
#include "Stack/Stack1.hpp"
typedef Stack1<Text> StackOfText;
#endif
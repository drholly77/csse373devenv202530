#pragma once
#include "Wrapper.h"
#include "Set\Set1.hpp"

static Boolean areEqualForText(Text& lhs, Text& rhs)
{
	return (lhs == rhs);
}

#ifdef NDEBUG
// Release configuration
typedef Set1<Text, areEqualForText> TextSet;
#else
// Debug configuration
#include "Set\SetChecking.hpp"
typedef Set1<Text, areEqualForText> TextSetBase;

// Note:
// I've commented out the checking version below because it slows execution time soooo much
// If however, you think your client program might be violating a precondition of component Set, 
// then comment out the typedef line above and uncomment the typedef below
//typedef SetChecking1<Text,TextSetBase> TextSet;
#endif // NDEBUG




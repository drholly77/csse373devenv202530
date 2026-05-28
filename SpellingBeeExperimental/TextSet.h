#pragma once
#include "Wrapper.h"
#include "Set\Set2.hpp"

static inline Boolean areEqual(Text& lhs, Text& rhs)
{
	return (lhs.size() == rhs.size()) && (lhs == rhs);
}

static inline Integer hashCode(Text& x)
{
	return x[0] + x.size();
}

#ifdef _DEBUG
// Debug configuration
#include "Set\Set1.hpp"
#include "Set\SetChecking.hpp"
typedef Set2<Text, areEqual> TextSet;
//typedef SetChecking1<Set2,Text, WordComparer> TextSet;
#else
// Release configuration
#include "Set\Set2.hpp"
typedef Set2<Text, areEqual, hashCode> TextSet;

#endif 

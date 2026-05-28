#include "Wrapper.h"
#include "StackOfText.h"

void loadSomeText(StackOfText& s)
//! replaces s
//! ensures: s = <"one","two","three">"
{
	Text t1;

	s.clear();

	t1 = L"three";
	s.push(t1);
	t1 = L"two";
	s.push(t1);
	t1 = L"one";
	s.push(t1);
}

int main(int argc, char* argv[])
{
	StackOfText s1;

	loadSomeText(s1);
	// Use Stack's operator << to display contents of s1
	wcout << L"s1: " << s1 << endl;

	// Pop off items and display them one at a time
	// Notice the defect in this client program that causes:
	//   a call to pop when the stack is empty
	//   which is due to an off-by-one error in the for loop
	for (int k = 0, z = s1.length(); k <= z; k++) {
		Text x1;
		s1.pop(x1);
		wcout << x1 << endl;
	}

	// A return of zero from main means the program functioned correctly
	return 0;
}
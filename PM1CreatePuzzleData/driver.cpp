#include "Wrapper.h"

#define SIX_FOR_A_SPELL

//#define REACT
#if defined (SIX_FOR_A_SPELL)
static Integer searchWordLength = 6;
static Integer numVertices = 7;
static Integer numEdges = 28;
static Text vertexLabels[] = { L"X", L"t",L"a",L"m",L"y",L"c",L"i",L"l" };
static Integer edgeV1[] = 
	{ 1,1,1,1,1,1,1,   
	  2,2,2,2,2,2,
	  3,3,3,3,3,
	  4,4,4,4,
	  5,5,5,
	  6,6,
	  7,
};

static Integer edgeV2[] =  // SpellingBee 25 April 2025
{ 1,2,3,4,5,6,7, // 1
  2,3,4,5,6,7,   // 2
  3,4,5,6,7,     // 3
  4,5,6,7,       // 4
  5,6,7,         // 5
  6,7,           // 6 
  7,             // 7
};
#endif
#if defined (REACT)
// sample data for dataReact.dat
static Integer searchWordLength = 3;
static Integer numVertices = 5;
static Integer numEdges = 7;
static Text vertexLabels[] = { L"X", L"r",L"e",L"a",L"c",L"t" };
static Integer edgeV1[] =
{ 1,1,
  2,2,2,
  3,3
};
static Integer edgeV2[] =
{ 3,2, // 1
  3,4,5,   // 2
  4,5,  // 3
};

#endif

//-------------------------------------------------------------------

void getOutputFilename(Text& s)
//! replaces s
//! ensures: there exists x:String(Character)
//!          (s = x and 0 <= |x| and
//!           x contains keyboard characters typed by user) 
{
	wcout << "Enter puzzle datafile name:";
	wcin >> s;
}	// getOutputFilename

//-------------------------------------------------------------------

void getpuzzleLetters(Text& s)
//! replaces s
//! ensures: there exists x:String(Character)
//!          (s = x and 0 <= |x| and
//!           x contains keyboard characters typed by user) 
{
	s.clear();
	for (int k = 1; k <= numVertices; k++) {
		s.append(vertexLabels[k]);
	}
}	// getpuzzleLetters

//-------------------------------------------------------------------

Integer getNumberOfEdges(void)
//! ensures: 
{
	return numEdges;
}	// getNumberOfEdges

//-------------------------------------------------------------------

int main(int argc, char* argv[])
{
	File outputF;
	Boolean successful;
	Text puzzleLetters, filename;
	Integer numberOfVerticies, numberOfEdges;

	wcout << "Start driver" << endl;
	getOutputFilename(filename);
	getpuzzleLetters(puzzleLetters);
	numberOfVerticies = puzzleLetters.size();
	numberOfEdges = getNumberOfEdges();

	outputF.openFile(filename, File::openForWrite, successful);
	if (successful) {
		outputF.write(puzzleLetters, successful);
		outputF.write(numberOfEdges, successful);
		for (int k = 0; k < numberOfEdges; k++) {
			outputF.write(edgeV1[k], successful);
			outputF.write(edgeV2[k], successful);
		}
		outputF.closeFile(successful);
	}
	else {
		wcout << "Error opening data file" << endl;
	} // end if


}
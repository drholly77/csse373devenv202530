#include "Wrapper.h"
#include "List/List1.hpp"

typedef List1<Text> TextList;

/*
	Run program, copy data from words_alpha.txt and paste into running program
	words_alpha.txt must have "ZZZ" as the last word in the file

	To run start a command prompt, put .exe in same folder as words_alpha.txt
	then run command: 
	type .\TWL06.txt | .\PM1CreateDictionaryData.exe
*/

Boolean wordContainsSingleQuote(Text& word) {
	Integer z = word.size();
	for (int k = 0; k < z; k++) {
		if (word[k] == '\'') {
			return true;
		} // end if
	} // end for
	return false;
} // end wordContainsSingleQuote

void doOutputCookedToFile() {
	Boolean successful, reachedEnd;
	Integer z, index;
	Text filename, word, endWord;
	File output;
	TextList s1;

	endWord = L"ZZZ";
	filename = L"dictionary2025.dat";

	wcout << "entering doOutputCookedToFile" << endl;
	output.openFile(filename, File::openForWrite, successful);


	wcout << "reading words from wcin" << endl;
	Integer count;
	do {
		wcin >> word;
		reachedEnd = (word == endWord);
		if (!wordContainsSingleQuote(word)) {
			s1.addRightFront(word);
		} // end if
		count++;
		if (count % 10000 == 0) {
			wcout << count << L" words read" << endl;
		} // end if
	} while (!reachedEnd);
	wcout << "after reading words from wcin" << endl;
	
	output.write(s1.rightLength(), successful);
	for (int k = 0, z = s1.rightLength(); k < z; k++) {
		s1.removeRightFront(word);
		output.write(word, successful);
	} // end for
	output.closeFile(successful);
}

void doOutputWordsBeginWithCharCookedToFile(Character targetC) {
	Boolean successful, reachedEnd;
	Integer z, index;
	Text filename, word, endWord;
	File output;
	TextList s1;

	endWord = L"ZZZ";
	filename = L"dictionary.dat";

	output.openFile(filename, File::openForWrite, successful);

	do {
		wcin >> word;
		reachedEnd = (word == endWord);
		if ((word[0] == targetC) && (word[1] != 'o') && (!wordContainsSingleQuote(word))) {
			s1.addRightFront(word);
		}
	} while (!reachedEnd);

	output.write(s1.rightLength(), successful);
	for (int k = 0, z = s1.rightLength(); k < z; k++) {
		s1.removeRightFront(word);
		output.write(word, successful);
	} // end for
	output.closeFile(successful);
}

Text react3WordResults[] = {
L"cat", L"car", L"eta", L"eat", L"ear", L"era", L"ere", L"rea", L"rec", L"ret", L"rat",
L"are", L"ara", L"aer", L"aet", L"ace", L"ate", L"ata", L"ter", L"tea", L"tec", L"tar", L"tae", L"tat" };

void doOutputReact3LetterWordsToFile() {
	Boolean successful, reachedEnd;
	Integer z;
	Text filename;
	File output;
	TextList s1;

	filename = L"dictionaryReact3LetterWordsOnly.dat";

	output.openFile(filename, File::openForWrite, successful);
	z = 24;
	output.write(z, successful);
	for (int k = 0; k < z; k++) {
		output.write(react3WordResults[k], successful);
	} // end for
	output.closeFile(successful);
}

  //-------------------------------------------------------------------
  // main executable body
  //-------------------------------------------------------------------


int main(int argc, char* argv[])
{
	Boolean showMenu = (argc == 1);

	//doOutputCookedToFile();

	//doOutputWordsBeginWithECookedToFile();
	//doOutputReact3LetterWordsToFile();
	Character targetC = 'c';
	doOutputWordsBeginWithCharCookedToFile(targetC);
	wcout << "end program" << endl;
	return 0;
}	// end main
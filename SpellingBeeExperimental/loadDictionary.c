#include "loadDictionary.h"

void loadDictionary(Text& dictionaryFilename, TextSet& words, Integer searchWordLength)
{
	Text word;
	File inputF;
	Boolean successful;

	inputF.openFile(dictionaryFilename, File::openForRead, successful);
	if (successful) {
		Integer filesize;
		words.clear();
		inputF.read(filesize, successful);
		for (int k = 0; k < filesize; k++) {
			inputF.read(word, successful);
			if (word.size() == searchWordLength) {
				words.add(word);
			} // end if
		} // end for
		inputF.closeFile(successful);
	}
	else {
		wcout << "Error reading dictionary data file " << dictionaryFilename << endl;
		wcout << "Colocate << dictionaryFilename << and this executable in the same folder" << endl << endl;
	} // end if
}

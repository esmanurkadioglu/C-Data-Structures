#include <stdio.h>

void writeReverse(char *_text, int _index) {
	if(_text[_index]=='\0') return;
	else {
	//	printf("%c", _text[_index]); // this time the sentence will be the same 
		writeReverse(_text, _index+1);
		printf("%c", _text[_index]); //reverse write
	}
}

int main () 
{
	char *text= "Next week we had a midterm week. I took 'A' from my all classes.";
	
	writeReverse(text,0);
	
	return 0;
}




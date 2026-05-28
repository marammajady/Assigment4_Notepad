#ifndef NOTEPAD_H
#define NOTEPAD_H

#include <string>

using std::string;

void writeFile(string filename);
void readFile(string filename);
void appendFile(string filename);

#endif
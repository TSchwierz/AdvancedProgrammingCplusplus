#include <iostream>
#include <fstream>
#include <cstring>
#include <sstream>

using namespace std;

int main(int argc, char ** argv){
    char* filename;
    if (argc ==2){
        filename = argv[1];
    }
    else{
        cerr << "No valid filename is given" << endl;
        return -1;
    }

    ifstream ifs(filename);
    char content[100];
    char word[50];
    int line_count = 0;
    int char_count = 0;
    int word_count = 0;

    while(ifs.getline(content, 100)){
        cout << content << endl;
        line_count++;
        char_count += strlen(content) + 1; // adding +1 because the end of a line is a character as well

        istringstream sstream(content);
        while(sstream >> word){
            word_count++;
        }

        if(ifs.eof()) break;
    }
    cout << line_count << " amount of lines read.\n" << char_count << " amount of total chars (with newline chars)\n" << word_count << " amount of words." << endl;
    // reading from istringstream stops at a whitespace, which includes " " so the amount of times it can be read from per line is the amount of words in that line.
    return 0;
}
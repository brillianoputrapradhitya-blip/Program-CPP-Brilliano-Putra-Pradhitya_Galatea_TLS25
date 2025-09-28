#include <iostream>
#include <cmath>
#include <string>
#include <cctype>


std::string ReverseWord(std::string j){
    std::string reversed;
    for(int i = j.size()-1; i>=0; i--){
        reversed += j[i];
    }
    return reversed;
}

bool IsVowel(char i){
    i = tolower(i);
    return i == 'a' || i == 'i' || i == 'u' || i == 'e' || i == 'o';
}

std::string VowelRemoval(std::string h){
    std::string noVowel;
    for (char c : h)
        if(!IsVowel(c)) noVowel += c;

    return noVowel;
}




int main(){
    std::string strInput, strOutput, strNoVowel, strReversed;
    int asciiCode;

    std::cout << "Input words to unscramble: ";
    std::cin >> strInput;

    asciiCode = static_cast<int>(strInput[0]);
    std::string strAsciiCode = std::to_string(asciiCode);

    strNoVowel = VowelRemoval(strInput);


    strReversed = ReverseWord(strNoVowel);

    int position = std::ceil(strReversed.size()/2);

    std::string lastAnswer = strReversed.insert(position, strAsciiCode);

    std::cout << lastAnswer;





    return 0;
}
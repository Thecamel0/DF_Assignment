#include <iostream>
#include <string>
#include <cstring>
#include <cctype>


std::string LongestWord ( char sentence[]){
    std::string longest_word = "";
    const char* seperation = " ";
    char *token = std::strtok(sentence, seperation);
    while(token != nullptr){
        std::string word = "";
        
        for(int i = 0; token[i] != '\0'; i++){
            if(std::isalnum(token[i])) word += token[i]; // isalnum() check if it is a number or aplhabet and ignore any punnctuation like !,?
        }
        if(word.length() > longest_word.length()) longest_word = word; // check the world with the longest lenght

        token = std::strtok(nullptr, seperation);
    }

return longest_word;
}



int main(){
    char str[10000];
    std::cin >> str ;
    std::cout << LongestWord(str) << std::endl;
    return 0;
}
#include <iostream>
#include <fstream>
#include <filesystem>
#include <map>
#include <variant>
#include <string>
#include "parser.h"
#include <vector>


namespace fs = std::filesystem;
using string = std::string;
using VarValue = std::variant<int, float, std::string, char, bool>;

int parser() {
    fs::path p = "programa.e";
    std::ifstream arq(p);
    if (!arq) {
        std::cerr << "error\n";
        return 1;
    }
    
    std::string line;
    std::string name;
    std::string val;
    std::vector<std::string> words;
    std::string actual;
    std::string type;
    //estruturas de alocação de dados, como nao da pra criar var em cpp no runtime então criamos maps
    std::map<std::string, VarValue> variables;
    
    while (std::getline(arq, line)) {
    for (size_t i = 0; i < line.size(); i++) {
        if (line[i] == ' ') {
            if (!actual.empty()) {
                words.push_back(actual);
                actual.clear();
            }
        } else {
            actual += line[i];
        }
    }
}
    
    for(size_t i = 0; i < words.size(); i++) {
        if(words[i] == "var") {
            if(words[i+1] == "int") {
                name = words[i+2];
                val = std::stoi(words[i+3]);
            } else { //se não ele ta acessando uma variavel

            }
        };
    }

    return 0;
}
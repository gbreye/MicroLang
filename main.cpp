#include <iostream>
#include <string>
#include <windows.h>
#include "programs.h"
#include <vector>
#include "parser.h"

// funcção para parsear o input, eh meio trash mais funciona
std::vector<std::string> cmd_parse(const std::string &p)
{
    int phases = 0;
    // declara as phases para colocar os parametros(broken)
    std::vector<std::string> res;
    std::string c;
    std::string p1;
    std::string p2;
    std::string command;
    for (size_t i = 0; i <= p.size(); i++)
    {
        if (i == p.size() || p[i] == ' ')
        {
            if (!command.empty())
            {
                switch (phases) {
                case 0:
                    // atribui o comando em si
                    c = command;
                    break;
                case 1:
                    // primeiro parametro
                    p1 = command;
                    break;
                case 2:
                    // segundo parametro
                    p2 = command;
                    break;
                default:
                    break;
                }
                command.clear();
                phases += 1;
            }
        }
        else
        {
            command += p[i];
        }
    }
    res.push_back(c);
res.push_back(p1);
res.push_back(p2);
return res;
}

int main()
{
    std::string res;

    while (true)
    {
        std::cout << "preter$: ";
        std::getline(std::cin, res);
        if (res == "q")
        {
            break;
        }
        if (!res.empty())
        {
            Sleep(1000);
            std::vector<std::string> comand = cmd_parse(res);
            if (comand.empty())
                continue;

            
            if (comand[0] == "somar")
            {
                if (comand.size() < 2)
                {
                    std::cout << "uso: somar <a> <b>\n";
                    continue;
                }
                try
                {
                    int numero1 = std::stoi(comand[1]);
                    int numero2 = std::stoi(comand[2]);
                    std::cout << somar(numero1, numero2) << '\n';
                    //parser();
                }
                catch (const std::exception &)
                {
                    std::cout << "valores invalidos\n";
                }
            }
        }
    }

    return 0;
}
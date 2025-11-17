/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:10:37 by manter            #+#    #+#             */
/*   Updated: 2025/11/17 11:01:26 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

int error(int flage, int ac, char **av)
{
    if (flage == 0)
    {
        if (ac != 4)
        {
            std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
            return 1;
        }
    }
    else if(flage == 2)
    {
        std::cerr << "invalid input try again" << std::endl;
        return 1;
    }
    else 
    {
        std::cout << "file does not open"<< std::endl;
        return (1);
    }
    return (0);
}

int main (int ac, char **av)
{
    if (error(0, ac, av))
        return (1);
    std::string s1 = av[2];
    std::string s2 = av[3];
    if(!s1[0] || !s2[0])
    {
        error(2, 0, NULL);
        return (1);
    }
    std::ifstream inputFile(av[1]);
    if(!inputFile.is_open())
    {
        error(1, 0, NULL);
        return (1);
    }
    std::string filename = av[1];
    std::string finalFile = filename + ".replace";
    std::ofstream outputFile(finalFile);
    if(!outputFile.is_open())
    {
        error(1, 0, NULL);
        return (1);
    }
    std::string line;
    while(std::getline(inputFile, line))
    {
        std::string result = "";
        size_t pos = 0;
        size_t found;
        while((found = line.find(s1 ,pos)) != std::string::npos)
        {
            result += line.substr(pos, found - pos);
            result += s2;
            pos = found + s1.length();
        }
        result += line.substr(pos);
        outputFile << result;
        if (!inputFile.eof())
             outputFile << std::endl;
    }
    return (0);
}
// amine/namine -> hhhh   maktkhdemch // std::getline(inputFile, line) --> std::getline(inputFile, line,'\')
//- you should check if the `new` operator failed in `Zombie.cpp`, and N should not be < 0
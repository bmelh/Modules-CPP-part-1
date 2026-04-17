/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:06:37 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:06:37 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

static std::string replaceAll(const std::string& content, const std::string& s1, const std::string& s2)
{
	std::string result;
	std::string::size_type pos = 0;
	std::string::size_type found;

	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result += s2;
		pos = found + s1.length();
	}
	result.append(content, pos, content.length() - pos);
	return result;
}

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: ./replace <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (s1.empty() || s2.empty())
	{
		std::cerr << "Error: s1 and s2 must not be empty." << std::endl;
		return 1;
	}

	std::ifstream inFile(filename.c_str());
	if (!inFile.is_open())
	{
		std::cerr << "Error: could not open input file." << std::endl;
		return 1;
	}

	std::string content;
	{
		std::string line;
		while (std::getline(inFile, line))
		{
			content += line;
			if (!inFile.eof())
				content += "\n";
		}
	}
	inFile.close();

	std::string outFilename = filename + ".replace";
	std::ofstream outFile(outFilename.c_str());
	if (!outFile.is_open())
	{
		std::cerr << "Error: could not create output file." << std::endl;
		return 1;
	}

	outFile << replaceAll(content, s1, s2);
	outFile.close();

	return 0;
}

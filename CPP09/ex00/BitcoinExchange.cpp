/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:55:02 by ealles            #+#    #+#             */
/*   Updated: 2026/12/03 13:16:43 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{
	_datafile = "data.csv";
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &copy) : _data(copy._data), _inputfile(copy._inputfile), _datafile(copy._datafile)
{}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &obj)
{
	if (this != &obj)
	{
		_datafile = obj._datafile;
		_inputfile = obj._inputfile;
		_data = obj._data;
	}
	return (*this);
}

BitcoinExchange::~BitcoinExchange()
{}

BitcoinExchange::BitcoinExchange(const std::string inputf) : _inputfile(inputf)
{
	_datafile = "data.csv";
}

static std::string trim(const std::string &s)
{
	std::string::size_type start = 0;
	while (start < s.size()
		&& std::isspace(static_cast<unsigned char>(s[start])))
		++start;

	std::string::size_type end = s.size();
	while (end > start
		&& std::isspace(static_cast<unsigned char>(s[end - 1])))
		--end;

	return (s.substr(start, end - start));
}

static bool isLeapYear(int year)
{
	return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
}

static bool isValidDate(const std::string &date)
{
	if (date.size() != 10)
		return (false);
	for (std::string::size_type i = 0; i < date.size(); ++i)
	{
		if (i == 4 || i == 7)
		{
			if (date[i] != '-')
				return (false);
		}
		else if (date[i] < '0' || date[i] > '9')
			return (false);
	}
	int year = (date[0] - '0') * 1000 + (date[1] - '0') * 100
			 + (date[2] - '0') * 10 + (date[3] - '0');
	int month = (date[5] - '0') * 10 + (date[6] - '0');
	int day = (date[8] - '0') * 10 + (date[9] - '0');
	if (year < 1 || month < 1 || month > 12 || day < 1)
		return (false);
	int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	if (month == 2 && isLeapYear(year))
		days[1] = 29;
	return (day <= days[month - 1]);
}

static bool isNumberino(const std::string &s)
{
	if (s.empty())
		return (false);
	std::string::size_type i = 0;
	if (s[i] == '+' || s[i] == '-')
		++i;
	bool digit = false;
	bool dot = false;
	for (; i < s.size(); ++i)
	{
		if (s[i] >= '0' && s[i] <= '9')
			digit = true;
		else if (s[i] == '.' && !dot)
			dot = true;
		else
			return (false);
	}
	return (digit);
}

static bool parseAmount(const std::string &s, double &out)
{
	if (!isNumberino(s))
		return (false);
	std::stringstream ss(s);
	double value;
	if (!(ss >> value))
		return (false);
	ss >> std::ws;
	if (!ss.eof())
		return (false);
	out = value;
	return (true);
}

void	BitcoinExchange::parsedata()
{
	std::string line;
	std::ifstream datafile(_datafile.c_str());
	if (!datafile.is_open())
		throw (std::runtime_error("could not open data.csv"));
	std::getline(datafile, line);

	while (std::getline(datafile,line))
	{
		std::stringstream s(line);
		std::string date;
		std::string price;
		if (!std::getline(s, date, ',') || !std::getline(s, price, ','))
			continue;
		date = trim(date);
		price = trim(price);
		double value;
		if (!isValidDate(date) || !parseAmount(price, value))
			continue ;
		_data[date] = value;
	}
	if (_data.empty())
		throw (std::runtime_error("no data in data.csv"));
}

void	BitcoinExchange::usedata()
{
	std::string line;
	bool fline = true;
	std::ifstream inputfile(_inputfile.c_str());
	if (!inputfile.is_open())
		throw (std::runtime_error("could not open inputfile"));

	while (std::getline(inputfile, line))
	{
		if (fline)
		{
			fline = false;
			if (line.find("date") != std::string::npos && line.find("value") != std::string::npos)
				continue ;
		}
		try {
		std::string::size_type pipe = line.find('|');
		if (pipe == std::string::npos || line.find('|', pipe + 1) != std::string::npos)
			throw (std::runtime_error("bad input => " + line));
		std::string datei = trim(line.substr(0, pipe));
		std::string pricei = trim(line.substr(pipe + 1));
		if (!isValidDate(datei) || pricei.empty())
			throw (std::runtime_error("bad input => " + line));
		double nf;
		if (!parseAmount(pricei, nf))
			throw (std::runtime_error("bad input => " + line));
		if (nf < 0.0)
			throw (std::runtime_error("not a positive number."));
		if (nf > 1000.0)
			throw (std::runtime_error("too large a number."));
		double of = finddate(datei);
		printstuff(datei, (of * nf), nf);
		} catch (std::exception &e) {
			std::cerr << "Error: " << e.what() << std::endl;
		}
	}
}

void	BitcoinExchange::printstuff(std::string date, double oldp, double newp)
{
	std::cout << date << " => " << newp << " = " << oldp << std::endl;
}

double	BitcoinExchange::finddate(const std::string &date) const
{
	if (_data.empty())
		throw (std::runtime_error("no data available"));
	std::map<std::string, double>::const_iterator i;
	i = _data.upper_bound(date);
	if (i == _data.begin())
		throw (std::runtime_error("no earlier date for " + date));
	--i;
	return (i->second);
}

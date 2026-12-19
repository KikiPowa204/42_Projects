/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 13:47:52 by knajmech          #+#    #+#             */
/*   Updated: 2026/10/05 10:35:18 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Account.hpp"

Account::Account(int initial_depo) {
	this->_accountIndex = this->_nbAccounts;
	this->_nbAccounts++;
	this->_amount = initial_depo;
	this->_totalAmount += this->_amount;
	//this->_nbDeposits++;
	//this->_totalNbDeposits++;
	Account::_displayTimestamp();
	std::cout << "index:"
		<< this->_accountIndex
		<< ";amount:"
		<< this->_amount
		<< ";created"
		<< std::endl;
}

Account::~Account(void) {
	Account::_displayTimestamp();
	std::cout << "index:"
		<< this->_accountIndex
		<< ";amount:"
		<< this->_amount
		<< ";closed"
		<< std::endl;
}

int	Account::getNbAccounts(void) {
	return (_nbAccounts);
}

int	Account::getTotalAmount(void) {
	return (_totalAmount);
}

int	Account::getNbDeposits(void) {
	return (_totalNbDeposits);
}

int	Account::getNbWithdrawals(void) {
	return (_totalNbWithdrawals);
}

void Account::displayAccountsInfos(void) {
	Account::_displayTimestamp();
	if (_nbAccounts == 0)
		return ;
	std::cout << "accounts:" << getNbAccounts() << ";";
	std::cout << "total:" << getTotalAmount() << ";";
	std::cout << "deposits:" << getNbDeposits() << ";";
	std::cout << "withdrawals:" << getNbWithdrawals() << std::endl;
}

void	Account::_displayTimestamp(void) {
	struct tm	*timestamp;
	time_t		now;

	now = time(0);

	timestamp = localtime(&now);
	std::cout << std::setfill('0')
		<< "["
		<< std::setw(2) << (timestamp->tm_year + 1900)
		<< std::setw(2) << (timestamp->tm_mon + 1)
		<< std::setw(2) << (timestamp->tm_mday) << "_"
		<< std::setw(2) << timestamp->tm_hour
		<< std::setw(2) << timestamp->tm_min
		<< std::setw(2) << timestamp->tm_sec
		<< "] ";
}

bool	Account::makeWithdrawal(int withdrawal) {
	//std::
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex;
	std::cout << ";p_amount:" << this->_amount;
	std::cout << ";withdrawal:";
	if (withdrawal < 1 || withdrawal > this->_amount) {
		std::cout << "refused" << std::endl;
		return false;
	}
	std::cout << withdrawal << ";";
	this->_amount -= withdrawal;
	this->_totalAmount -= withdrawal;
	this->_totalNbWithdrawals += 1;
	this->_nbWithdrawals += 1;
	std::cout << "amount:" << this->_amount << ";";
	std::cout << "nb_withdrawals:" << this->_nbDeposits << std::endl;
		return true;
}

int	Account::checkAmount() const {
	return (this->_amount);
}

void	Account::makeDeposit(int deposit) {
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex;
	std::cout << ";p_amount:" << this->_amount;
	std::cout << ";deposit:";
	if (deposit < 1) {
		std::cout << "refused" << std::endl;
		return ;
	}
	std::cout << deposit << ";";
	this->_amount += deposit;
	this->_totalAmount += deposit;
	this->_totalNbDeposits += 1;
	this->_nbDeposits += 1;
	std::cout << "amount:" << this->_amount << ";";
	std::cout << "nb_deposits:" << this->_nbDeposits << std::endl;
		return;
}

void	Account::displayStatus(void) const {
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";";
	std::cout << "amount:" << this->_amount << ";";
	std::cout << "deposits:" << this->_nbDeposits << ";";
	std::cout << "withdrawals:" << this->_nbWithdrawals << std::endl;
}

int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

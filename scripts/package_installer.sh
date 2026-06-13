#!/usr/bin/env bash

PACKAGE=${1}

if [[ $EUID != 0 ]]; then
	echo "${0} must be run as root"
	exit 1
fi

if [[ ! ${1} ]]; then
	echo "Usage: ${0} <package_name>"
	exit 1
fi

if [[ $(pacman -Q $PACKAGE &> /dev/null && echo $?) != 0 ]]; then
	echo "$PACKAGE was not found on the system!"
	read -p "Would you like to install $PACKAGE? [Y/N]" ANSWER
	if [[ $ANSWER == 'Y' ]]; then
		echo "Installing $PACKAGE"
		pacman --noconfirm -S $PACKAGE
	else
		echo "Exiting program..."
	fi
elif [[ $(pacman -Q $PACKAGE > /dev/null && echo $?) != 1 ]]; then
	echo -e "Package is already installed...\nExiting program..."
	exit 0
fi

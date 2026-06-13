#!/usr/bin/env bash

package=${1}


if [[ ! ${1} ]]; then
	echo "Usage: ${0} <package name>"
	exit 1
fi

pac=`sudo pacman -Q ${1} 2> /dev/null`
exitcode=`echo $?`

if [[ $exitcode -eq "0" ]]; then
	echo "Package has been installed"
else
	echo "Package has not been installed"
	exit 1
fi 



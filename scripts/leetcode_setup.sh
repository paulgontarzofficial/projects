#!/usr/bin/env bash

# Set environment variables
DIR=$HOME/Documents/school/leetcode/
CURRENT_DAY=$(date +%F)


echo "Example: 242_Valid_Anagram"
read -p "Please enter challenge: " challenge_name
num="${challenge_name//[!0-9]/}"
if [[ -d $challenge_name ]]; then
	if [[ -f "$challenge_name.txt" ]]; then
		continue
	fi
else
	mkdir $DIR/$challenge_name 2>/dev/null
	touch $DIR/$challenge_name/$challenge_name.txt 2>/dev/null
	python3 ~/projects/scripts/lcfetch.py $num > $DIR/$challenge_name/$challenge_name.txt
fi


# Open file in vim to start work!

vim $DIR/$challenge_name/$challenge_name.txt

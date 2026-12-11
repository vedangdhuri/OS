#!/bin/bash
echo "Enter date (dd-mm-yyyy):"
read date

if [[ ! $date =~ ^[0-9]{2}-[0-9]{2}-[0-9]{4}$ ]]; then
    echo "Invalid Date Format"
    exit
fi

IFS='-' read -r dd mm yyyy <<< "$date"
day=$((10#$dd))
month=$((10#$mm))
year=$((10#$yyyy))

valid=0

case $month in
    1|3|5|7|8|10|12)
        [ $day -ge 1 ] && [ $day -le 31 ] && valid=1 ;;
    4|6|9|11)
        [ $day -ge 1 ] && [ $day -le 30 ] && valid=1 ;;
    2)
        if (( (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0) )); then
            [ $day -ge 1 ] && [ $day -le 29 ] && valid=1
        else
            [ $day -ge 1 ] && [ $day -le 28 ] && valid=1
        fi ;;
esac

if [ $valid -eq 1 ]; then
    echo "Valid Date"
else
    echo "Invalid Date"
fi

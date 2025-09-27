Psuedocode 

The goal of this program is to read a CSV file, sum the first two numbers on each line, and print the third text value a number of times equal to that sum.

open file
  open the file at the given filename
  if the file can't be opened:
    print "Error: Unable to open file 'filename'."
    return

process each line
     while there is a next line to read in the file:
         read the current line
         split the line into three parts using the comma ',' as a delimiter
         store the first part in a string variable firstNumStr
         store the second part in a string variable secondNumStr
         store the third part in a string variable text

convert and calculate
     try:
         convert firstNumStr to an integer num1
         convert secondNumStr to an integer num2
         calculate total by adding num1 and num2
     catch a conversion error:
         print "Error: Invalid data format on line: 'current line content'"
         continue to the next line of the file

print result
     for a counter i from 0 up to total - 1:
         print the value of text followed by a space
     print a newline character

close file

main():
 call the processFile function with the filename "data.csv"
 return 0

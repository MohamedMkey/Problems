# Problems

139 solved exercises from my C++ and C courses, grouped by topic. Each folder holds the original source file
under its original filename, plus a one-line README.

| Theme | C++ | C |
| --- | --- | --- |
| math-basics | 22 | 0 |
| conditions | 6 | 0 |
| functions | 14 | 0 |
| loops | 11 | 1 |
| digits | 6 | 0 |
| patterns | 6 | 0 |
| arrays | 22 | 1 |
| matrices | 10 | 0 |
| strings | 9 | 1 |
| random | 3 | 0 |
| dates | 13 | 0 |
| structs | 4 | 0 |
| oop | 5 | 0 |
| files | 5 | 0 |

# C++

## math-basics (22)

* [`sum-of-three-integers`](C++/math-basics/sum-of-three-integers/) - Reads three integers and prints their sum, all in main.
* [`average-of-three-marks`](C++/math-basics/average-of-three-marks/) - Reads three marks and prints their average.
* [`swap-two-numbers`](C++/math-basics/swap-two-numbers/) - Reads two floats and prints them before and after swapping through a temp variable.
* [`rectangle-area`](C++/math-basics/rectangle-area/) - Area of a rectangle from width and height.
* [`triangle-area`](C++/math-basics/triangle-area/) - Area of a triangle from base and height (0.5*a*h).
* [`circle-area-from-diameter`](C++/math-basics/circle-area-from-diameter/) - Circle area from the diameter, pi typed as 3.14.
* [`circle-area-from-diameter-const-pi`](C++/math-basics/circle-area-from-diameter-const-pi/) - Same as circle-area-from-diameter but pi is a named const.
* [`circle-area-from-square-side`](C++/math-basics/circle-area-from-square-side/) - Circle area computed from the side of its bounding square (l*l/(4*pi)).
* [`ellipse-area`](C++/math-basics/ellipse-area/) - Ellipse area from the two axes (pi*(b*b/4)*((2a-b)/(2a+b))).
* [`number-square-cube-fourth`](C++/math-basics/number-square-cube-fourth/) - Prints the square, cube and fourth power of a number.
* [`coins-to-dollars`](C++/math-basics/coins-to-dollars/) - Converts pennies, nickels, dimes, quarters and dollars into total pennies and total dollars.
* [`change-due-from-payment`](C++/math-basics/change-due-from-payment/) - Remainder of cash paid minus the bill.
* [`bill-with-service-and-tax`](C++/math-basics/bill-with-service-and-tax/) - Applies 10% then 16% to a bill.
* [`time-to-total-seconds`](C++/math-basics/time-to-total-seconds/) - Converts days, hours, minutes and seconds into total seconds.
* [`seconds-to-days-hours-minutes`](C++/math-basics/seconds-to-days-hours-minutes/) - Converts total seconds into d:h:m:s with integer division and modulo.
* [`loan-months-from-payment`](C++/math-basics/loan-months-from-payment/) - Number of months to repay a loan given a monthly payment.
* [`monthly-payment-from-loan-months`](C++/math-basics/monthly-payment-from-loan-months/) - Monthly payment given a loan amount and a number of months.
* [`half-of-number-sentence-output`](C++/math-basics/half-of-number-sentence-output/) - Prints "Half of the N is H" for an entered number.
* [`rectangle-area-from-side-and-diagonal`](C++/math-basics/rectangle-area-from-side-and-diagonal/) - Rectangle area from one side and the diagonal (a*sqrt(d*d-a*a)).
* [`circle-area-from-radius`](C++/math-basics/circle-area-from-radius/) - Circle area from the radius.
* [`circle-area-from-diagonal`](C++/math-basics/circle-area-from-diagonal/) - Circle area from the diagonal (pi*D*D/4).
* [`circle-area-from-diameter-variant`](C++/math-basics/circle-area-from-diameter-variant/) - Same formula as circle-area-from-diagonal with a different variable name; duplicate exercise.

## conditions (6)

* [`even-or-odd`](C++/conditions/even-or-odd/) - Reads a number and says whether it is even or odd.
* [`job-screening-age-and-license`](C++/conditions/job-screening-age-and-license/) - Hire or reject decision from age plus having a driver licence.
* [`job-screening-with-recommendation`](C++/conditions/job-screening-with-recommendation/) - Hire or reject decision from age, licence and a recommendation.
* [`pass-or-fail-from-mark`](C++/conditions/pass-or-fail-from-mark/) - Pass or fail decision from a mark.
* [`pass-or-fail-from-average`](C++/conditions/pass-or-fail-from-average/) - Average of three numbers, then pass or fail on the average.
* [`ternary-sign-check`](C++/conditions/ternary-sign-check/) - Reads a number and classifies it as positive, negative or zero with the conditional operator.

## functions (14)

* [`print-your-name`](C++/functions/print-your-name/) - Prints the hard-coded name "Mohamed" from a print function.
* [`print-entered-name`](C++/functions/print-entered-name/) - Reads a name and prints it back.
* [`half-of-number-with-helper-function`](C++/functions/half-of-number-with-helper-function/) - Half of a number, split into Read, Calculate and Print helpers.
* [`sum-of-three-numbers-with-helper-functions`](C++/functions/sum-of-three-numbers-with-helper-functions/) - Reads three numbers and prints their sum, split into Read, Sum and Print helpers.
* [`average-of-three-numbers`](C++/functions/average-of-three-numbers/) - Reads three numbers and prints their average.
* [`max-of-two-numbers`](C++/functions/max-of-two-numbers/) - Prints the larger of two numbers.
* [`max-of-three-numbers`](C++/functions/max-of-three-numbers/) - Prints the largest of three numbers.
* [`swap-two-numbers-by-reference`](C++/functions/swap-two-numbers-by-reference/) - Swaps two numbers through reference parameters.
* [`my-absolute-value`](C++/functions/my-absolute-value/) - Own absolute-value function, compared with the std::abs output.
* [`my-round`](C++/functions/my-round/) - Own round function built on the fraction part, compared with round().
* [`my-floor`](C++/functions/my-floor/) - Own floor implementation, compared with floor().
* [`my-ceil`](C++/functions/my-ceil/) - Own ceil implementation, compared with ceil().
* [`my-sqrt`](C++/functions/my-sqrt/) - Own square-root implementation, compared with sqrt().
* [`fibonacci-recursive`](C++/functions/fibonacci-recursive/) - Prints Fibonacci numbers with a recursive function.

## loops (11)

* [`print-numbers-one-to-n`](C++/loops/print-numbers-one-to-n/) - Prints 1..N with a loop.
* [`print-numbers-n-to-one`](C++/loops/print-numbers-n-to-one/) - Prints N..1 with a loop.
* [`sum-odd-and-even-up-to-n`](C++/loops/sum-odd-and-even-up-to-n/) - Separate sums of odd and even numbers from 1..N.
* [`power-of-number`](C++/loops/power-of-number/) - Raises a number to a power with its own loop instead of pow().
* [`multiplication-table-1-to-10`](C++/loops/multiplication-table-1-to-10/) - Prints the full 1-10 multiplication table with headers and separators.
* [`primes-up-to-n`](C++/loops/primes-up-to-n/) - Prints all primes from 1 to N.
* [`perfect-number-check`](C++/loops/perfect-number-check/) - Checks whether a number is perfect by summing its divisors.
* [`perfect-numbers-up-to-n`](C++/loops/perfect-numbers-up-to-n/) - Prints every perfect number from 1 to N.
* [`debugging-practice-sum-loop`](C++/loops/debugging-practice-sum-loop/) - Debugging lesson: pre/post increment, a loop that grows a variable and a MySum call, used to practise breakpoints.
* [`validated-number-input`](C++/loops/validated-number-input/) - Reads a number and re-prompts while cin.fail(), clearing the stream.
* [`fibonacci-iterative`](C++/loops/fibonacci-iterative/) - Prints the first N Fibonacci numbers with a loop.

## digits (6)

* [`sum-of-digits`](C++/digits/sum-of-digits/) - Sums the digits of a positive number.
* [`digit-frequency-one-digit`](C++/digits/digit-frequency-one-digit/) - Counts how often one chosen digit appears in a number.
* [`digit-frequency-all-digits`](C++/digits/digit-frequency-all-digits/) - Prints the frequency of every digit 0-9 in a number.
* [`reverse-number`](C++/digits/reverse-number/) - Reverses a number and prints it digit by digit.
* [`palindrome-number-check`](C++/digits/palindrome-number-check/) - Reverses a number and compares it with the original.
* [`number-to-text`](C++/digits/number-to-text/) - Spells a number in English up to the trillions.

## patterns (6)

* [`inverted-number-pattern`](C++/patterns/inverted-number-pattern/) - Prints rows of a repeated digit, counting down (333, 22, 1).
* [`number-triangle-pattern`](C++/patterns/number-triangle-pattern/) - Prints rows of a repeated digit, counting up (1, 22, 333).
* [`inverted-letter-pattern`](C++/patterns/inverted-letter-pattern/) - The inverted pattern with letters, starting at the Nth letter.
* [`letter-triangle-pattern`](C++/patterns/letter-triangle-pattern/) - Letter version of the counting-up pattern (A, BB, CCC).
* [`all-three-letter-words`](C++/patterns/all-three-letter-words/) - Nested loops printing every AAA..ZZZ combination.
* [`brute-force-password-guess`](C++/patterns/brute-force-password-guess/) - Tries every 3-capital-letter combination until it matches the password typed in.

## arrays (22)

* [`array-number-frequency`](C++/arrays/array-number-frequency/) - Counts how many times a chosen number appears in an array. The file in the Problem22 folder is named Problem23.cpp; the folder numbering does not match the file.
* [`fill-and-print-random-array`](C++/arrays/fill-and-print-random-array/) - Fills an array with random numbers and prints it.
* [`max-of-array`](C++/arrays/max-of-array/) - Finds the largest value in a random array.
* [`min-of-array`](C++/arrays/min-of-array/) - Finds the smallest value in a random array.
* [`sum-of-array`](C++/arrays/sum-of-array/) - Sums a random array.
* [`average-of-array`](C++/arrays/average-of-array/) - Averages a random array.
* [`copy-array`](C++/arrays/copy-array/) - Copies one array into another element by element.
* [`copy-primes-from-array`](C++/arrays/copy-primes-from-array/) - Copies only the prime elements into a second array.
* [`sum-of-two-arrays`](C++/arrays/sum-of-two-arrays/) - Element-wise sum of two random arrays.
* [`shuffle-array-one-to-n`](C++/arrays/shuffle-array-one-to-n/) - Fills an array with 1..N in order and shuffles it by swapping random positions.
* [`copy-array-in-reverse`](C++/arrays/copy-array-in-reverse/) - Copies an array into a second one in reverse order.
* [`array-of-generated-keys`](C++/arrays/array-of-generated-keys/) - Fills an array with generated keys and prints each with its index.
* [`linear-search-in-array`](C++/arrays/linear-search-in-array/) - Searches an array for a number and reports the position and the order it was found in.
* [`grow-array-by-appending`](C++/arrays/grow-array-by-appending/) - Builds an array by asking the user for numbers until they say stop.
* [`copy-array-with-append-function`](C++/arrays/copy-array-with-append-function/) - Copies an array using the append helper (variant of copy-array).
* [`copy-primes-with-append-function`](C++/arrays/copy-primes-with-append-function/) - Copies only the primes using the append helper.
* [`remove-duplicates-from-array`](C++/arrays/remove-duplicates-from-array/) - Copies an array keeping only the first occurrence of each value (the output label says "Prime Elements" but the code de-duplicates).
* [`palindrome-array-check`](C++/arrays/palindrome-array-check/) - Checks whether an array reads the same forwards and backwards.
* [`count-odd-numbers-in-array`](C++/arrays/count-odd-numbers-in-array/) - Counts odd elements.
* [`count-even-numbers-in-array`](C++/arrays/count-even-numbers-in-array/) - Counts even elements.
* [`count-positive-numbers-in-array`](C++/arrays/count-positive-numbers-in-array/) - Counts positive elements.
* [`count-negative-numbers-in-array`](C++/arrays/count-negative-numbers-in-array/) - Counts negative elements; the printed label wrongly says "Positve".

## matrices (10)

* [`print-random-3x3-matrix`](C++/matrices/print-random-3x3-matrix/) - Fills and prints a 3x3 matrix with random numbers.
* [`sum-of-each-matrix-row`](C++/matrices/sum-of-each-matrix-row/) - Prints the sum of every row of a 3x3 matrix.
* [`sum-of-each-matrix-row-into-array`](C++/matrices/sum-of-each-matrix-row-into-array/) - The same row sums, stored into an array first.
* [`transpose-matrix`](C++/matrices/transpose-matrix/) - Builds and prints the transpose of a 3x3 matrix.
* [`multiply-matrices-element-wise`](C++/matrices/multiply-matrices-element-wise/) - Multiplies two 3x3 matrices element by element (not a matrix product).
* [`sum-of-matrix`](C++/matrices/sum-of-matrix/) - Sums all elements of a 3x3 matrix.
* [`compare-matrices-typical`](C++/matrices/compare-matrices-typical/) - Checks whether two matrices are equal element by element.
* [`identity-matrix-check`](C++/matrices/identity-matrix-check/) - Checks whether a matrix is an identity matrix.
* [`scalar-matrix-check`](C++/matrices/scalar-matrix-check/) - Checks whether a matrix is a scalar matrix.
* [`count-number-in-matrix`](C++/matrices/count-number-in-matrix/) - Counts how often a given number appears in a matrix.

## strings (9)

* [`text-encrypt-decrypt`](C++/strings/text-encrypt-decrypt/) - Encrypts text with a fixed character shift and decrypts it back.
* [`first-letters-of-words`](C++/strings/first-letters-of-words/) - Prints the first letter of every word in a string.
* [`capitalize-first-letter-of-words`](C++/strings/capitalize-first-letter-of-words/) - Uppercases the first letter of each word.
* [`lowercase-first-letter-of-words`](C++/strings/lowercase-first-letter-of-words/) - Lowercases the first letter of each word.
* [`convert-string-to-upper-and-lower`](C++/strings/convert-string-to-upper-and-lower/) - Converts the whole string to lowercase and then to uppercase (the function names say first letters but they change every character).
* [`invert-character-case`](C++/strings/invert-character-case/) - Flips the case of one character.
* [`invert-string-case`](C++/strings/invert-string-case/) - Flips the case of every character in a string.
* [`print-each-word-of-string`](C++/strings/print-each-word-of-string/) - Splits a string on spaces and prints one word per line.
* [`split-string-into-tokens`](C++/strings/split-string-into-tokens/) - Splits a string into a vector of tokens and prints them.

## random (3)

* [`random-numbers-in-range`](C++/random/random-numbers-in-range/) - Prints three random numbers from different ranges with rand().
* [`random-character-by-type`](C++/random/random-character-by-type/) - Random small letter, capital, symbol and digit chosen through an enum.
* [`random-key-generator`](C++/random/random-key-generator/) - Builds licence-style keys of letter groups from a requested count.

## dates (13)

* [`current-local-and-utc-time`](C++/dates/current-local-and-utc-time/) - Prints the local and UTC date and time with ctime and gmtime.
* [`leap-year-check`](C++/dates/leap-year-check/) - Says whether a year is a leap year.
* [`days-hours-minutes-seconds-in-year`](C++/dates/days-hours-minutes-seconds-in-year/) - Days, hours, minutes and seconds in a given year, accounting for leap years.
* [`days-hours-minutes-seconds-in-month`](C++/dates/days-hours-minutes-seconds-in-month/) - The same totals for a given month and year.
* [`day-of-week-card`](C++/dates/day-of-week-card/) - Prints the day order and the day name for a date.
* [`month-calendar`](C++/dates/month-calendar/) - Prints a formatted calendar for one month.
* [`year-calendar`](C++/dates/year-calendar/) - Prints all twelve month calendars for a year.
* [`days-from-start-of-year`](C++/dates/days-from-start-of-year/) - Counts the days from January 1 to a given date.
* [`add-days-to-date`](C++/dates/add-days-to-date/) - Adds a number of days to a date and prints the result.
* [`date-additions-bundle`](C++/dates/date-additions-bundle/) - One file holding problems 20-32: add or subtract one or many days, weeks, months, years and decades, each printed in sequence.
* [`date-subtractions-bundle`](C++/dates/date-subtractions-bundle/) - One file holding problems 33-46: subtract days, weeks, months, years and decades from a date.
* [`date-comparison-and-workday-bundle`](C++/dates/date-comparison-and-workday-bundle/) - One file holding problems 47-53: compare dates, difference in days, day of week, end of week, month and year, and business-day checks.
* [`overlapping-periods-check`](C++/dates/overlapping-periods-check/) - Checks whether two date periods overlap.

## structs (4)

* [`person-card-from-struct`](C++/structs/person-card-from-struct/) - Reads name, age, city, country, salaries, gender and marital status into a struct and prints a formatted card.
* [`full-name-from-first-and-last`](C++/structs/full-name-from-first-and-last/) - Joins a first and last name from a struct into a full name.
* [`client-record-to-one-line`](C++/structs/client-record-to-one-line/) - Reads client fields into a struct and packs them into one #//#-delimited line for saving.
* [`parse-client-line-into-record`](C++/structs/parse-client-line-into-record/) - Splits a saved client line back into a struct and prints the record.

## oop (5)

* [`string-class-demo`](C++/oop/string-class-demo/) - Small driver that exercises the course clsString class (value, word count).
* [`date-class-demo`](C++/oop/date-class-demo/) - Small driver that exercises the course clsDate class with 31/1/2000.
* [`person-class-with-email-and-sms`](C++/oop/person-class-with-email-and-sms/) - clsPerson with getters and setters, full name, print, and fake SendEmail and SendSMS.
* [`person-employee-developer-inheritance`](C++/oop/person-employee-developer-inheritance/) - Person to Employee to Developer class chain with inherited properties and printing.
* [`class-properties-get-set`](C++/oop/class-properties-get-set/) - Read and write properties on a class (get/set naming styles).

## files (5)

* [`file-append-read-update-demo`](C++/files/file-append-read-update-demo/) - File I/O lesson: appends lines to myfile.txt, reads them into a vector, writes to myfile2.txt and replaces a line.
* [`clients-file-add-and-list`](C++/files/clients-file-add-and-list/) - Adds new clients to Clients.txt and lists all saved clients.
* [`find-client-by-account-number`](C++/files/find-client-by-account-number/) - Looks a client up in Clients.txt by account number.
* [`delete-client-from-file`](C++/files/delete-client-from-file/) - Deletes a client from Clients.txt and rewrites the file.
* [`update-client-in-file`](C++/files/update-client-in-file/) - Updates a saved client record in Clients.txt.

# C

## loops (1)

* [`lab-average-even-odd-and-student-scores`](C/loops/lab-average-even-odd-and-student-scores/) - Lab 4 file with three tasks in one main(): average of float numbers, count of even and odd inputs, and per-student score averages.

## arrays (1)

* [`fill-and-display-grades-pointers`](C/arrays/fill-and-display-grades-pointers/) - Reads 5 grades into an array through a pointer parameter and prints them back. Has a bug: scanf writes into the pointer itself (&ptr) instead of &ptr[i].

## strings (1)

* [`lab-string-input-practice`](C/strings/lab-string-input-practice/) - Lab 5 file: name and favourite colour, student names in a loop, and joining a first and second name with strcat.

## Notes

* Every source file is the original file, unchanged. Where a file includes the course helper headers
  (`Inputs.h`, `Operations.h`, `Outputs.h`), a copy of each header it includes sits in the same folder so the
  include resolves.
* `clsDate.h`, `clsString.h` and `clsPeriod.h` are libraries provided by the course, not written by me.
* Exercise folders are named for what the code does; the original numbering is not used as a folder name.

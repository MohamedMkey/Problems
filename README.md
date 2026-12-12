# Problems

474 solved problems grouped by topic: 139 exercises from my C++ and C courses, and 335 competitive programming solutions.
Each folder holds the original source file under its original filename, plus a one-line README.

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
| competitive-programming | 335 | 0 |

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

## competitive-programming (335)

Solved competitive programming problems, each in a folder named for what the code does.

* [`shortest-substring-with-all-digits`](competitive-programming/shortest-substring-with-all-digits/) - Finds the shortest substring that holds every digit 0-9 plus a 10 pair, and prints its bounds or NO.
* [`triples-summing-to-s`](competitive-programming/triples-summing-to-s/) - Counts how many triples of numbers from 0 to k add up to s.
* [`collatz-sequence-steps`](competitive-programming/collatz-sequence-steps/) - Counts the steps of the 3n+1 (Collatz) sequence for a number, recursively.
* [`five-array-checks`](competitive-programming/five-array-checks/) - Runs five checks on one array: largest, smallest, prime count, palindrome count and their neighbours.
* [`deque-command-simulator`](competitive-programming/deque-command-simulator/) - Simulates push_front, push_back, front, back and reverse commands on a deque.
* [`airport-seat-cost-max-and-min`](competitive-programming/airport-seat-cost-max-and-min/) - Prints the most and the least money that can be made selling n seats from m queues, with two priority queues.
* [`remove-k-letters-in-alphabetical-order`](competitive-programming/remove-k-letters-in-alphabetical-order/) - Removes k characters in alphabetical order and prints the remaining string.
* [`count-distinct-letters-in-a-set`](competitive-programming/count-distinct-letters-in-a-set/) - Counts the distinct letters inside a {a, b, c} set notation string.
* [`fewest-changes-to-arithmetic-progression`](competitive-programming/fewest-changes-to-arithmetic-progression/) - Tries plus or minus one on the first two terms and prints the fewest changes that make the array an arithmetic progression.
* [`last-digit-of-1378-power`](competitive-programming/last-digit-of-1378-power/) - Prints the last digit of 1378 to the power n from n mod 4.
* [`smallest-range-after-one-removal`](competitive-programming/smallest-range-after-one-removal/) - Removes one smallest or largest element so that the remaining max minus min is as small as possible.
* [`swaps-to-tallest-first-and-shortest-last`](competitive-programming/swaps-to-tallest-first-and-shortest-last/) - Counts the swaps that put the tallest person at the front and the shortest at the back.
* [`books-taken-from-either-end`](competitive-programming/books-taken-from-either-end/) - Takes books from either end on L and R commands and answers maximum queries with a priority queue.
* [`apply-backspace-characters`](competitive-programming/apply-backspace-characters/) - Applies backspace characters to a string with a stack and prints what is left.
* [`subtract-game-winner`](competitive-programming/subtract-game-winner/) - Two players subtract the largest even or odd number from n in turn; prints the winner.
* [`decimal-to-binary-recursive`](competitive-programming/decimal-to-binary-recursive/) - Prints a number in binary using recursion.
* [`binary-search-stl-queries`](competitive-programming/binary-search-stl-queries/) - Answers binary_search, lower_bound and upper_bound queries on a sorted array.
* [`bracket-pair-check`](competitive-programming/bracket-pair-check/) - Checks that every bracket type is balanced and that the second half mirrors the first.
* [`smallest-printers-by-binary-search`](competitive-programming/smallest-printers-by-binary-search/) - Binary searches the smallest number of printers that can print n lines when the count halves at each step.
* [`buttons-game-winner`](competitive-programming/buttons-game-winner/) - Decides the winner of the a, b, c button game from the parity of c.
* [`count-cds-in-both-collections`](competitive-programming/count-cds-in-both-collections/) - Counts how many CD numbers appear in both collections.
* [`increasing-order-stack-check`](competitive-programming/increasing-order-stack-check/) - Uses a stack to check whether the numbers can be read in increasing order.
* [`cake-cells-without-strawberries`](competitive-programming/cake-cells-without-strawberries/) - Counts the cake cells that sit in rows and columns with no strawberry.
* [`alternating-sum-closed-form`](competitive-programming/alternating-sum-closed-form/) - Computes the alternating sum -1+2-3+...+n with a closed form.
* [`camp-cup-team-ranking`](competitive-programming/camp-cup-team-ranking/) - Scores teams by cup points with a 10% decay per match and prints the ranking.
* [`split-candies-between-two-sisters`](competitive-programming/split-candies-between-two-sisters/) - Splits n candies so the first sister gets more than the second.
* [`three-deck-card-game`](competitive-programming/three-deck-card-game/) - Simulates a card game with three decks, always playing the top card of the current deck.
* [`cancel-adjacent-different-bits`](competitive-programming/cancel-adjacent-different-bits/) - Cancels neighbouring 0 and 1 pairs with a stack and prints how many characters remain.
* [`for-and-add-overflow-check`](competitive-programming/for-and-add-overflow-check/) - Simulates for and add commands and reports whether the counter passes 2^32-1.
* [`cd-and-pwd-path-simulator`](competitive-programming/cd-and-pwd-path-simulator/) - Simulates cd and pwd commands over a stack of directory names.
* [`farthest-city-from-nearest-tower`](competitive-programming/farthest-city-from-nearest-tower/) - Finds the largest distance between a city and its nearest cell tower.
* [`chat-users-in-reverse-first-appearance`](competitive-programming/chat-users-in-reverse-first-appearance/) - Prints every user once, in reverse order of their first message.
* [`ncr-recursive`](competitive-programming/ncr-recursive/) - Computes nCr with a recursive formula.
* [`overlap-area-of-rectangles`](competitive-programming/overlap-area-of-rectangles/) - Area of the region shared by n axis-aligned rectangles.
* [`smallest-sorted-halves-concatenation`](competitive-programming/smallest-sorted-halves-concatenation/) - Tries every split of the string, sorts both halves and prints the smallest concatenation.
* [`concert-ticket-best-fit`](competitive-programming/concert-ticket-best-fit/) - For each customer prints the most expensive ticket within their budget and removes it from the set.
* [`plus-minus-string-balance`](competitive-programming/plus-minus-string-balance/) - Tracks the running plus and minus balance of a +-? string and prints the largest absolute value reached.
* [`grid-filled-from-k`](competitive-programming/grid-filled-from-k/) - Places the values k, k-1 and so on along the first row and last column of an n by n grid, or prints -1 when k is impossible.
* [`volleyball-match-progress`](competitive-programming/volleyball-match-progress/) - Follows a volleyball match point by point and prints the moment one side has won.
* [`point-update-and-count-query`](competitive-programming/point-update-and-count-query/) - Keeps counters for point updates and answers count queries on them.
* [`count-vowels-recursive`](competitive-programming/count-vowels-recursive/) - Counts the vowels in a string recursively.
* [`letter-frequency-by-case`](competitive-programming/letter-frequency-by-case/) - Counts every letter of the input, with upper and lower case counted separately.
* [`string-doubling-length-modulo`](competitive-programming/string-doubling-length-modulo/) - Builds a string by repeatedly copying its suffix and prints its length modulo 1e9+7.
* [`largest-k-by-binary-search`](competitive-programming/largest-k-by-binary-search/) - Binary searches the largest k for which k copies of a chosen subset can be cut from the array.
* [`permutation-cycle-decomposition`](competitive-programming/permutation-cycle-decomposition/) - Prints the cycle decomposition of a permutation.
* [`decode-by-dealing-from-both-ends`](competitive-programming/decode-by-dealing-from-both-ends/) - Rebuilds a string by dealing its characters to both ends and then reversing one side.
* [`compare-two-command-sequences`](competitive-programming/compare-two-command-sequences/) - Checks whether two sequences of define, print and read commands behave the same.
* [`count-smaller-and-larger-distinct`](competitive-programming/count-smaller-and-larger-distinct/) - For each query prints how many distinct values are smaller and how many are larger.
* [`commented-out-div3-attempt`](competitive-programming/commented-out-div3-attempt/) - Every line of this file is commented out; it is kept exactly as it is.
* [`pick-k-distinct-skill-students`](competitive-programming/pick-k-distinct-skill-students/) - Picks k students with different skill values and prints their positions, or NO.
* [`sum-of-multiples-in-a-range`](competitive-programming/sum-of-multiples-in-a-range/) - Sums every multiple of x between a and b with a closed-form series.
* [`split-into-two-known-strings`](competitive-programming/split-into-two-known-strings/) - For each string says whether it splits into two pieces that both appear in the list.
* [`fight-dragons-in-strength-order`](competitive-programming/fight-dragons-in-strength-order/) - Sorts the dragons by strength and checks whether the knight can beat them all, gaining strength per kill.
* [`paint-rectangles-on-a-grid`](competitive-programming/paint-rectangles-on-a-grid/) - Paints q rectangles with a given character on a grid and prints the final picture.
* [`fewest-steps-divisible-by-m`](competitive-programming/fewest-steps-divisible-by-m/) - Finds the fewest moves of one or two stairs that is a multiple of m, or -1.
* [`fewest-portions-for-a-target`](competitive-programming/fewest-portions-for-a-target/) - Sorts portions by sugar, prefix sums them and answers the fewest needed to reach each target.
* [`print-distinct-values-round-robin`](competitive-programming/print-distinct-values-round-robin/) - Repeats printing one of each distinct value until the array is empty.
* [`substitution-cipher-with-fixed-key`](competitive-programming/substitution-cipher-with-fixed-key/) - Encrypts or decrypts a string through a fixed 62-character substitution key.
* [`highest-equal-energy-by-binary-search`](competitive-programming/highest-equal-energy-by-binary-search/) - Binary searches the highest common energy level reachable when k percent is lost on every transfer.
* [`print-elements-at-even-indices`](competitive-programming/print-elements-at-even-indices/) - Prints the array elements at even indices, recursively from the end.
* [`fibonacci-iterative`](competitive-programming/fibonacci-iterative/) - Prints the nth Fibonacci number with an array and a loop.
* [`fibonacci-recursive`](competitive-programming/fibonacci-recursive/) - Prints the nth Fibonacci number with a recursive function.
* [`first-value-missing-from-array`](competitive-programming/first-value-missing-from-array/) - Sorts the array and prints the first value of the range that does not appear.
* [`fence-heights-sequence-check`](competitive-programming/fence-heights-sequence-check/) - Rebuilds the height counts with prefix sums and checks whether the fence heights are possible.
* [`draw-snake-pattern-grid`](competitive-programming/draw-snake-pattern-grid/) - Draws the snake pattern of # and . across an n by m grid.
* [`frequency-of-each-value`](competitive-programming/frequency-of-each-value/) - Counts how often each value from 1 to m appears and prints the counts.
* [`friend-balance-add-and-query`](competitive-programming/friend-balance-add-and-query/) - Keeps a map of friend balances with add and print queries.
* [`remove-adjacent-equal-pairs`](competitive-programming/remove-adjacent-equal-pairs/) - Counts the adjacent equal pairs a player can remove and prints Yes when the count is odd.
* [`count-pairs-with-sum-in-range`](competitive-programming/count-pairs-with-sum-in-range/) - Counts pairs of the sorted array whose sum lies between L and R, using binary search.
* [`count-pairs-summing-to-k`](competitive-programming/count-pairs-summing-to-k/) - Counts pairs that add up to k while reading the array.
* [`indices-that-balance-the-sum`](competitive-programming/indices-that-balance-the-sum/) - Finds every position whose removal leaves the rest splittable into two equal halves.
* [`numbers-made-of-digits-zero-to-k`](competitive-programming/numbers-made-of-digits-zero-to-k/) - Counts the numbers whose digits all lie between 0 and k.
* [`student-grades-ranking`](competitive-programming/student-grades-ranking/) - Sorts students by total marks, then by name, and prints the ranking.
* [`wall-parity-stack-check`](competitive-programming/wall-parity-stack-check/) - Uses a stack of parities to decide whether the wall can be levelled.
* [`guess-the-number-interactive`](competitive-programming/guess-the-number-interactive/) - Interactive binary search that prints guesses and reads >= answers until the number is found.
* [`histogram-area-from-largest-bar`](competitive-programming/histogram-area-from-largest-bar/) - Works out a histogram area from the largest bar and the number of zeros; the closing loop is left empty.
* [`count-rooms-in-a-house-of-cards`](competitive-programming/count-rooms-in-a-house-of-cards/) - Walks the / and \ characters of a house-of-cards drawing with prefix sums and prints the number of rooms.
* [`count-equal-adjacent-pairs-in-range`](competitive-programming/count-equal-adjacent-pairs-in-range/) - Prefix sums the equal adjacent pairs and answers how many fall in each range.
* [`count-affordable-shops`](competitive-programming/count-affordable-shops/) - Sorts the shop prices and counts how many are affordable for each budget.
* [`pair-values-by-remainder`](competitive-programming/pair-values-by-remainder/) - Pairs values whose remainders add to k or zero and prints how many values are used.
* [`numbers-equal-or-adjacent`](competitive-programming/numbers-equal-or-adjacent/) - Prints YES when the two numbers are equal or differ by exactly one.
* [`which-interval-holds-the-number`](competitive-programming/which-interval-holds-the-number/) - Prints which of the intervals [0,25], (25,50], (50,75], (75,100] contains the number.
* [`rated-unrated-maybe-check`](competitive-programming/rated-unrated-maybe-check/) - Decides between rated, unrated and maybe from the ratings before and after a contest.
* [`triangle-check-and-area`](competitive-programming/triangle-check-and-area/) - Checks the triangle inequality and prints the area with Heron's formula.
* [`count-swaps-that-keep-order`](competitive-programming/count-swaps-that-keep-order/) - Counts the swaps that leave the array sorted, allowing one swap between equal values.
* [`juicer-waste-counter`](competitive-programming/juicer-waste-counter/) - Adds the oranges that fit the juicer and counts how often the waste bin is emptied.
* [`smallest-jump-to-cover-segments`](competitive-programming/smallest-jump-to-cover-segments/) - Binary searches the smallest jump length that can visit every segment in order.
* [`children-queue-last-child`](competitive-programming/children-queue-last-child/) - Simulates the children queue where each takes m sweets and prints the last child.
* [`coffee-recipes-in-range`](competitive-programming/coffee-recipes-in-range/) - Difference array over the recipe temperatures and prefix sums to answer admissible range queries.
* [`largest-friendship-within-gap`](competitive-programming/largest-friendship-within-gap/) - Sliding window over sorted money and friendship pairs for the largest sum with a gap below d.
* [`longest-non-decreasing-run`](competitive-programming/longest-non-decreasing-run/) - Prints the length of the longest non-decreasing run of days.
* [`shift-typed-keys`](competitive-programming/shift-typed-keys/) - Shifts every typed character one key left or right on the keyboard layout.
* [`tournament-winner-per-query`](competitive-programming/tournament-winner-per-query/) - Marks every knight in a range as beaten by x, keeping a set of the unassigned ones.
* [`range-sum-plain-and-sorted`](competitive-programming/range-sum-plain-and-sorted/) - Prefix sums of the array and of its sorted copy answer two kinds of range sum query.
* [`laptop-price-and-quality-check`](competitive-programming/laptop-price-and-quality-check/) - Checks whether a more expensive laptop is also better, printing Happy or Poor Alex.
* [`shorter-spelling-of-each-word`](competitive-programming/shorter-spelling-of-each-word/) - Maps each word to the shorter of its two spellings and prints the note.
* [`closest-minimum-and-maximum`](competitive-programming/closest-minimum-and-maximum/) - Finds the smallest distance between a position holding the minimum and one holding the maximum.
* [`nearest-and-farthest-city-costs`](competitive-programming/nearest-and-farthest-city-costs/) - For each city prints the cost of reaching the nearest and the farthest city.
* [`max-sum-weighted-by-query-count`](competitive-programming/max-sum-weighted-by-query-count/) - Difference array counts how often each position is queried, then pairs the largest values with the largest counts.
* [`longest-non-decreasing-run-multi-case`](competitive-programming/longest-non-decreasing-run-multi-case/) - For each test case prints the length of the longest non-decreasing run.
* [`lucky-number-divisibility`](competitive-programming/lucky-number-divisibility/) - Checks whether n or one of its divisors is written only with the digits 4 and 7.
* [`merge-overlapping-islands`](competitive-programming/merge-overlapping-islands/) - Merges overlapping intervals and prints how many separate islands remain.
* [`max-cookies-by-binary-search`](competitive-programming/max-cookies-by-binary-search/) - Binary searches how many cookies can be baked with the magic powder budget.
* [`cheapest-word-groups-total`](competitive-programming/cheapest-word-groups-total/) - Groups words that share a minimum cost and totals the cost of the message.
* [`largest-fixed-size-submatrix`](competitive-programming/largest-fixed-size-submatrix/) - 2D prefix sums to find the largest sum of an x by y submatrix.
* [`maximum-of-array-recursive`](competitive-programming/maximum-of-array-recursive/) - Finds the largest element of an array recursively.
* [`rearrange-for-largest-mex`](competitive-programming/rearrange-for-largest-mex/) - Rearranges the array with a min-heap so the running mex values come out as large as possible.
* [`most-frequent-pair-sum`](competitive-programming/most-frequent-pair-sum/) - Counts every pair sum and prints the one that occurs most often.
* [`minimize-squared-error-after-changes`](competitive-programming/minimize-squared-error-after-changes/) - Spends k1+k2 changes on the largest differences, then prints the sum of squares.
* [`halve-evens-until-odd`](competitive-programming/halve-evens-until-odd/) - Halves every even number repeatedly and counts the passes until an odd value appears.
* [`mirror-each-matrix-row`](competitive-programming/mirror-each-matrix-row/) - Reads a matrix and prints every row reversed.
* [`books-from-ends-max-queries`](competitive-programming/books-from-ends-max-queries/) - Deque of books with L and R commands that feed a priority queue and Q queries for the maximum.
* [`multiply-two-matrices`](competitive-programming/multiply-two-matrices/) - Multiplies two matrices read with their dimensions.
* [`three-friends-meeting-distance`](competitive-programming/three-friends-meeting-distance/) - Prints the largest minus the smallest of three positions, the shortest meeting distance.
* [`bracket-home-and-end-editor`](competitive-programming/bracket-home-and-end-editor/) - Simulates a text editor where [ jumps to the start and ] to the end while typing.
* [`rotating-dial-letter-distance`](competitive-programming/rotating-dial-letter-distance/) - Counts the dial rotations from a through the string, always taking the shorter way round.
* [`sum-of-range-pairs-until-zero`](competitive-programming/sum-of-range-pairs-until-zero/) - Reads pairs of numbers until one is not positive and prints the range between them with its sum.
* [`odd-swap-sort-check`](competitive-programming/odd-swap-sort-check/) - Checks whether the array can be sorted by swapping only an odd with an even value.
* [`battleships-shots-binary-search`](competitive-programming/battleships-shots-binary-search/) - Binary searches the first shot after which fewer than k ships can still fit.
* [`count-pairs-with-non-negative-sum`](competitive-programming/count-pairs-with-non-negative-sum/) - Subtracts the two arrays, sorts the result and counts the pairs whose sum is not negative.
* [`pangram-check`](competitive-programming/pangram-check/) - Checks whether the string contains all 26 letters.
* [`smallest-permutation-with-deque`](competitive-programming/smallest-permutation-with-deque/) - Builds the smallest permutation by pushing each value to the front or the back of a deque.
* [`unique-phone-numbers-per-person`](competitive-programming/unique-phone-numbers-per-person/) - Keeps the numbers of each person and drops those that are suffixes of another number.
* [`remove-adjacent-equal-characters`](competitive-programming/remove-adjacent-equal-characters/) - Removes adjacent equal characters with a stack and prints what remains.
* [`plus-or-minus-check`](competitive-programming/plus-or-minus-check/) - Prints + when a plus b equals c, otherwise -.
* [`police-recruits-unhandled-crimes`](competitive-programming/police-recruits-unhandled-crimes/) - Counts the crimes left unhandled when no recruit is free.
* [`best-k-scores-and-splits`](competitive-programming/best-k-scores-and-splits/) - Picks the k largest scores and prints the positions that split the array into k parts.
* [`longest-positive-potion-prefix`](competitive-programming/longest-positive-potion-prefix/) - Keeps a min-heap of potions and drops the weakest whenever the health total goes negative.
* [`hero-power-from-strongest-cards`](competitive-programming/hero-power-from-strongest-cards/) - Each zero takes the strongest available card and adds its power to the hero.
* [`count-values-in-two-distance-windows`](competitive-programming/count-values-in-two-distance-windows/) - For each value counts how many others fall in the two distance windows, using binary search.
* [`strip-matching-ends`](competitive-programming/strip-matching-ends/) - Removes matching 1 and 0 pairs from both ends and prints the remaining length.
* [`print-digits-recursive`](competitive-programming/print-digits-recursive/) - Prints the digits of a number one by one with recursion.
* [`smallest-puzzle-height-difference`](competitive-programming/smallest-puzzle-height-difference/) - Sorts the puzzle sizes and finds the smallest difference over a window of n.
* [`queue-swap-simulation`](competitive-programming/queue-swap-simulation/) - Moves every boy one place right each second when a girl stands in front of him.
* [`count-values-not-greater-than-query`](competitive-programming/count-values-not-greater-than-query/) - Sorts the array and counts how many values are at most each query.
* [`queue-commands`](competitive-programming/queue-commands/) - Queue with push, pop, front and back commands.
* [`disappointed-people-in-queue`](competitive-programming/disappointed-people-in-queue/) - Counts how many people are disappointed while waiting, using a min-heap of service times.
* [`range-sum-queries`](competitive-programming/range-sum-queries/) - Prefix sums answer range sum queries.
* [`username-registration-system`](competitive-programming/username-registration-system/) - Prints OK for a new name, or the name with a counter appended when it is taken.
* [`largest-and-smallest-bracket-grouping`](competitive-programming/largest-and-smallest-bracket-grouping/) - Splits the total bracket count into the largest and the smallest number of regular sequences.
* [`decode-digits-from-ten-character-codes`](competitive-programming/decode-digits-from-ten-character-codes/) - Splits the string into eight blocks of ten characters and maps each block to its digit.
* [`guess-the-ruler-length-interactive`](competitive-programming/guess-the-ruler-length-interactive/) - Interactive binary search that asks for the area of a square to find the ruler length.
* [`max-souvenirs-by-binary-search`](competitive-programming/max-souvenirs-by-binary-search/) - Binary searches how many souvenirs can be bought when the i-th costs a[i] plus i times k.
* [`birds-on-wires-after-shots`](competitive-programming/birds-on-wires-after-shots/) - Simulates shots that send birds to the neighbouring wires and prints the final counts.
* [`snack-tower-descending-order`](competitive-programming/snack-tower-descending-order/) - Prints the snacks that can be eaten each day while waiting for the next size down.
* [`last-k-distinct-friends`](competitive-programming/last-k-distinct-friends/) - Keeps the last k distinct users in a deque and prints them in reverse order.
* [`sort-an-array`](competitive-programming/sort-an-array/) - Sorts the array and prints it.
* [`kth-smallest-window-minimum`](competitive-programming/kth-smallest-window-minimum/) - Slides a multiset over the array, collects each window minimum and prints the k-th of them.
* [`sort-pairs-by-number-then-name`](competitive-programming/sort-pairs-by-number-then-name/) - Sorts name and number pairs by number descending, then name ascending.
* [`square-root-by-binary-search`](competitive-programming/square-root-by-binary-search/) - Computes the square root of n with binary search to nine decimals.
* [`find-stars-in-a-grid`](competitive-programming/find-stars-in-a-grid/) - Finds every star of asterisks in the grid and prints its centre and size.
* [`strict-teacher-nearest-distance`](competitive-programming/strict-teacher-nearest-distance/) - For each student prints the distance to the nearest teacher, using binary search.
* [`max-removals-keeping-subsequence`](competitive-programming/max-removals-keeping-subsequence/) - Binary searches how many characters can be removed while the target stays a subsequence.
* [`header-tag-nesting-check`](competitive-programming/header-tag-nesting-check/) - Checks that the Header and EndHeader tags are properly nested.
* [`sum-even-odd-between-two-numbers`](competitive-programming/sum-even-odd-between-two-numbers/) - Prints the total, even and odd sums of the numbers between a and b with closed forms.
* [`pairs-summing-to-a-power-of-two`](competitive-programming/pairs-summing-to-a-power-of-two/) - Counts the pairs whose sum is a power of two.
* [`table-tennis-streak-winner`](competitive-programming/table-tennis-streak-winner/) - Simulates the table tennis queue and prints who wins k games in a row.
* [`count-balancing-candy-removals`](competitive-programming/count-balancing-candy-removals/) - Prefix sums of the odd and even positions count how many single removals balance the two sides.
* [`smallest-triangular-number`](competitive-programming/smallest-triangular-number/) - Binary searches the smallest triangular number that reaches n.
* [`brothers-by-family-name`](competitive-programming/brothers-by-family-name/) - Prints ARE Brothers when the two family names match.
* [`shortest-substring-with-every-character`](competitive-programming/shortest-substring-with-every-character/) - Sliding window for the shortest substring that contains every distinct character.
* [`throwing-cards-away-order`](competitive-programming/throwing-cards-away-order/) - Discards the top card and moves the next to the bottom, printing the order of discarded cards.
* [`ticket-queue-order-check`](competitive-programming/ticket-queue-order-check/) - Queue that checks whether the tickets are served in the expected order.
* [`train-station-interval-queries`](competitive-programming/train-station-interval-queries/) - Answers queries with the first and last position of each value to see whether the intervals overlap.
* [`smallest-time-to-harvest-k`](competitive-programming/smallest-time-to-harvest-k/) - Binary searches the smallest time that lets k trees be harvested while the allowance shrinks.
* [`fewest-coins-for-more-than-half`](competitive-programming/fewest-coins-for-more-than-half/) - Sorts the coins descending and finds the fewest that add up to more than half.
* [`most-frequent-two-letter-gram`](competitive-programming/most-frequent-two-letter-gram/) - Counts every two-letter substring and prints the most frequent one.
* [`check-strings-match-by-position-groups`](competitive-programming/check-strings-match-by-position-groups/) - Groups the characters by the given positions and checks that both strings sort the same way.
* [`count-values-that-appear-once`](competitive-programming/count-values-that-appear-once/) - Counts how many values appear exactly once, using a multiset.
* [`vector-command-simulator`](competitive-programming/vector-command-simulator/) - Simulates push_back, pop_back, front, back and size commands on a vector.
* [`deque-pairs-then-queries`](competitive-programming/deque-pairs-then-queries/) - Collects the first two elements of a deque into pairs, sorts them and answers queries on the result.
* [`longest-substring-with-k-changes`](competitive-programming/longest-substring-with-k-changes/) - Sliding window for the longest stretch that can be made all a or all b with k changes.
* [`deque-commands`](competitive-programming/deque-commands/) - Deque with push_front, push_back, pop_front and pop_back commands.
* [`map-add-and-print`](competitive-programming/map-add-and-print/) - Map of string keys with add and print commands.
* [`multiset-insert-erase-and-smallest`](competitive-programming/multiset-insert-erase-and-smallest/) - Multiset with insert, erase and printing the smallest value.
* [`sort-pairs-by-second-value`](competitive-programming/sort-pairs-by-second-value/) - Sorts pairs by their second value with a custom comparator.
* [`max-priority-queue-commands`](competitive-programming/max-priority-queue-commands/) - Max priority queue with push, pop and top commands.
* [`min-priority-queue-commands`](competitive-programming/min-priority-queue-commands/) - Min priority queue with push, pop and top commands.
* [`queue-check-for-the-expected-value`](competitive-programming/queue-check-for-the-expected-value/) - Queue that says whether the value leaving the front is the one expected.
* [`stack-commands`](competitive-programming/stack-commands/) - Stack with push, pop and top commands.
* [`capitalize-the-first-letter`](competitive-programming/capitalize-the-first-letter/) - Uppercases the first letter of the word.
* [`which-pile-holds-the-worm`](competitive-programming/which-pile-holds-the-worm/) - Prefix sums of the pile sizes answer which pile a worm belongs to.
* [`count-subarrays-covering-each-extreme-once`](competitive-programming/count-subarrays-covering-each-extreme-once/) - Counts the subarrays whose smallest and largest values each appear only once.
* [`threshold-queries-on-sorted-prefix-sums`](competitive-programming/threshold-queries-on-sorted-prefix-sums/) - Sorts the values, prefix sums them and answers how many fit under each threshold and their total.
* [`estimate-pi-with-random-points`](competitive-programming/estimate-pi-with-random-points/) - Estimates pi from random points inside a unit square.
* [`add-two-numbers`](competitive-programming/add-two-numbers/) - Prints the sum of two numbers through a helper function.
* [`four-operation-calculator`](competitive-programming/four-operation-calculator/) - Calculator that reads two numbers and an operator and prints the result.
* [`days-into-years-months-days`](competitive-programming/days-into-years-months-days/) - Converts a number of days into years, months and days.
* [`expression-equal-to-d-check`](competitive-programming/expression-equal-to-d-check/) - Checks whether any arrangement of +, - and * over three numbers gives d.
* [`print-small-values-with-index`](competitive-programming/print-small-values-with-index/) - Prints the elements that are at most 10 together with their indices.
* [`average-of-array-recursive`](competitive-programming/average-of-array-recursive/) - Averages the array using a recursive sum.
* [`average-of-numbers`](competitive-programming/average-of-numbers/) - Reads n numbers and prints their average.
* [`binary-search-queries`](competitive-programming/binary-search-queries/) - Sorts the array and answers found or not found for each query with binary search.
* [`count-problems-solved-by-two`](competitive-programming/count-problems-solved-by-two/) - Counts the problems where at least two of three friends agree.
* [`boy-or-girl-from-distinct-letters`](competitive-programming/boy-or-girl-from-distinct-letters/) - Decides the answer from the parity of the number of distinct letters.
* [`switch-calculator`](competitive-programming/switch-calculator/) - Reads A, an operator and B and prints the result with a switch.
* [`empty-main`](competitive-programming/empty-main/) - An empty main that only returns zero.
* [`camp-day02-skeleton`](competitive-programming/camp-day02-skeleton/) - An empty main that only returns zero.
* [`difference-between-neighbours`](competitive-programming/difference-between-neighbours/) - Prints the array after replacing each element by its difference from the one before.
* [`assorted-basics-demo`](competitive-programming/assorted-basics-demo/) - A grab bag of basics: factorial, even and odd counts, the smallest and largest of ten numbers, arithmetic and a greeting.
* [`flip-letter-case`](competitive-programming/flip-letter-case/) - Prints the letter in the other case, or says it is not a letter.
* [`check-number-format`](competitive-programming/check-number-format/) - Checks that a number has its dash in the right place and digits everywhere else.
* [`circle-area`](competitive-programming/circle-area/) - Area of a circle from the radius.
* [`strip-comments-from-code`](competitive-programming/strip-comments-from-code/) - Removes // and /* */ comments from the input, line by line.
* [`compare-two-numbers`](competitive-programming/compare-two-numbers/) - Prints Yes when A is at least B.
* [`print-the-smaller-string`](competitive-programming/print-the-smaller-string/) - Prints the alphabetically smaller of two strings.
* [`check-a-comparison-operator`](competitive-programming/check-a-comparison-operator/) - Checks whether the comparison written between the two numbers is right or wrong.
* [`colour-from-rgb-channels`](competitive-programming/colour-from-rgb-channels/) - Prints RED, BLUE, GREEN or YELLOW from which colour channel is non-zero.
* [`most-frequent-value-after-mod-four`](competitive-programming/most-frequent-value-after-mod-four/) - Reduces the even values modulo four and prints the largest frequency, counting the odd values as their own group.
* [`find-pair-summing-to-x`](competitive-programming/find-pair-summing-to-x/) - Finds two positions whose values add up to x.
* [`reach-destination-with-moves`](competitive-programming/reach-destination-with-moves/) - Checks whether the string of N, S, E and W moves can reach the destination.
* [`raise-second-half-by-binary-search`](competitive-programming/raise-second-half-by-binary-search/) - Binary searches the largest value reachable by spending k to raise the upper half of the sorted array.
* [`first-index-missing-from-sorted`](competitive-programming/first-index-missing-from-sorted/) - Sorts the array and prints the first index whose value does not match it.
* [`divisibility-check-with-gcd`](competitive-programming/divisibility-check-with-gcd/) - Decides from the greatest common divisor of the tens part and the last digit.
* [`swap-case-and-commas`](competitive-programming/swap-case-and-commas/) - Replaces commas with spaces and flips the case of every letter.
* [`which-quadrant`](competitive-programming/which-quadrant/) - Prints the quadrant, the origin or the axis that holds the point.
* [`count-letter-a-in-ranges`](competitive-programming/count-letter-a-in-ranges/) - Prefix sums answer how many a letters lie in each range.
* [`letter-frequency`](competitive-programming/letter-frequency/) - Prints how often each letter of the word appears.
* [`count-non-decreasing-subarrays`](competitive-programming/count-non-decreasing-subarrays/) - For each test case counts the subarrays that never decrease.
* [`count-words-in-a-line`](competitive-programming/count-words-in-a-line/) - Counts the words in a line by watching where letters start.
* [`expression-plus-or-minus-target`](competitive-programming/expression-plus-or-minus-target/) - Recursively checks whether adding or subtracting the numbers can reach the target.
* [`digit-or-letter-and-case`](competitive-programming/digit-or-letter-and-case/) - Says whether the character is a digit or a letter, and capital or small.
* [`guess-the-result-type`](competitive-programming/guess-the-result-type/) - Decides whether n times k over a fits in an int, needs a long long, or is a double.
* [`difference-of-two-products`](competitive-programming/difference-of-two-products/) - Prints A times B minus C times D.
* [`print-digits-of-each-number`](competitive-programming/print-digits-of-each-number/) - Prints the digits of every number separated by spaces.
* [`sum-of-last-digits`](competitive-programming/sum-of-last-digits/) - Adds the last digit of the two numbers.
* [`count-subarrays-divisible-by-six`](competitive-programming/count-subarrays-divisible-by-six/) - Counts the subarrays whose product is divisible by six.
* [`print-all-divisors`](competitive-programming/print-all-divisors/) - Prints every divisor of N.
* [`dominoes-on-a-board`](competitive-programming/dominoes-on-a-board/) - Prints how many dominoes fit on an m by n board.
* [`print-character-array`](competitive-programming/print-character-array/) - Prints a character array one index past its length.
* [`draw-x-in-a-square`](competitive-programming/draw-x-in-a-square/) - Draws an X of slashes and stars inside an n by n square.
* [`average-drink-volume`](competitive-programming/average-drink-volume/) - Averages the drink volumes and prints the percentage.
* [`print-fibonacci-series`](competitive-programming/print-fibonacci-series/) - Prints the first n Fibonacci numbers.
* [`employee-records-struct`](competitive-programming/employee-records-struct/) - Reads employee records into an array of structs and prints them back.
* [`sum-of-even-powers`](competitive-programming/sum-of-even-powers/) - Sums every second power of x up to n.
* [`factorial-recursive`](competitive-programming/factorial-recursive/) - Computes the factorial with recursion.
* [`fair-division-check`](competitive-programming/fair-division-check/) - Prints YES when both the sum and the count of the numbers are even.
* [`minimum-of-each-block`](competitive-programming/minimum-of-each-block/) - Prints the minimum of every block of k numbers.
* [`parity-of-the-first-digit`](competitive-programming/parity-of-the-first-digit/) - Prints EVEN or ODD from the first digit of a four-digit number.
* [`integer-or-float`](competitive-programming/integer-or-float/) - Says whether the number is an integer, or prints its integer and decimal parts.
* [`greatest-common-divisor`](competitive-programming/greatest-common-divisor/) - Finds the greatest common divisor by trying every candidate.
* [`print-up-to-the-backslash`](competitive-programming/print-up-to-the-backslash/) - Prints the line up to the first backslash.
* [`good-or-bad-string-check`](competitive-programming/good-or-bad-string-check/) - Prints Good when the string contains a 101 or a 110 pattern, otherwise Bad.
* [`compare-powers-with-logarithms`](competitive-programming/compare-powers-with-logarithms/) - Compares A to the B with C to the D using logarithms.
* [`greet-the-name`](competitive-programming/greet-the-name/) - Prints Hello with the name read from the input.
* [`hello-world-with-a-value`](competitive-programming/hello-world-with-a-value/) - Prints hello world, reads a value and prints it back.
* [`fewest-notes-for-an-amount`](competitive-programming/fewest-notes-for-an-amount/) - Greedily takes 100, 20, 10, 5 and 1 notes and prints how many are needed.
* [`numerical-integration-trapezoid`](competitive-programming/numerical-integration-trapezoid/) - Integrates x squared between a and b with the trapezoid rule.
* [`most-souvenirs-from-three-parts`](competitive-programming/most-souvenirs-from-three-parts/) - Works out the largest number of souvenirs that can be built from three kinds of parts.
* [`knapsack-recursive`](competitive-programming/knapsack-recursive/) - Recursive 0/1 knapsack for the best value within the weight limit.
* [`last-two-digits-of-a-product`](competitive-programming/last-two-digits-of-a-product/) - Prints the last two digits of A times B times C times D.
* [`running-maximum-from-the-left`](competitive-programming/running-maximum-from-the-left/) - Prints the maximum of the prefix ending at each position, recursively.
* [`base-two-logarithm-recursive`](competitive-programming/base-two-logarithm-recursive/) - Computes the base two logarithm of n with recursion.
* [`abbreviate-long-words`](competitive-programming/abbreviate-long-words/) - Shortens words longer than ten characters to first letter, count and last letter.
* [`interleave-two-strings`](competitive-programming/interleave-two-strings/) - Merges two strings character by character, then appends the rest of the longer one.
* [`smallest-value-and-index`](competitive-programming/smallest-value-and-index/) - Prints the smallest value of the array and its position.
* [`lucky-numbers-in-a-range`](competitive-programming/lucky-numbers-in-a-range/) - Prints the numbers in the range whose digits are all 4 or 7.
* [`check-or-correct-the-expression`](competitive-programming/check-or-correct-the-expression/) - Checks whether A op B equals C and prints the correct result when it does not.
* [`diagonal-sum-difference`](competitive-programming/diagonal-sum-difference/) - Prints the absolute difference between the two diagonal sums of a matrix.
* [`search-a-value-in-a-matrix`](competitive-programming/search-a-value-in-a-matrix/) - Says whether a value appears in the matrix.
* [`stack-that-reports-its-maximum`](competitive-programming/stack-that-reports-its-maximum/) - Stack with push, pop and printing the current maximum.
* [`smallest-and-largest-of-an-array`](competitive-programming/smallest-and-largest-of-an-array/) - Prints the smallest and the largest value of the array.
* [`split-into-balanced-r-and-l-pieces`](competitive-programming/split-into-balanced-r-and-l-pieces/) - Splits the string into pieces with equal R and L counts and prints them.
* [`maximum-of-every-subarray`](competitive-programming/maximum-of-every-subarray/) - Prints the maximum of every subarray of the array.
* [`longest-subsequence-without-equal-neighbours`](competitive-programming/longest-subsequence-without-equal-neighbours/) - Drops one character of every equal adjacent pair and prints the remaining length.
* [`order-three-numbers`](competitive-programming/order-three-numbers/) - Prints the smallest and the largest of three numbers in order.
* [`who-divides-the-numbers`](competitive-programming/who-divides-the-numbers/) - Says whether Memo, Momo, both or neither of the two numbers is divisible by k.
* [`cheapest-letters-for-question-marks`](competitive-programming/cheapest-letters-for-question-marks/) - Replaces each question mark with the cheapest allowed letter and prints the cost.
* [`multiple-check`](competitive-programming/multiple-check/) - Says whether one number is a multiple of the other.
* [`print-a-character-n-times`](competitive-programming/print-a-character-n-times/) - Prints a character n times separated by spaces.
* [`check-the-eight-neighbours`](competitive-programming/check-the-eight-neighbours/) - Checks whether all eight neighbours of a cell are marked.
* [`count-distinct-values`](competitive-programming/count-distinct-values/) - Counts how many different values the array holds.
* [`print-lengths-and-strings`](competitive-programming/print-lengths-and-strings/) - Prints the lengths of two strings and then the strings themselves.
* [`remove-egypt-substrings`](competitive-programming/remove-egypt-substrings/) - Removes every EGYPT substring from the string.
* [`next-letter-with-wrap-around`](competitive-programming/next-letter-with-wrap-around/) - Prints the next letter, wrapping z back to a.
* [`count-ways-to-reach-a-target`](competitive-programming/count-ways-to-reach-a-target/) - Counts the ways to reach the target by adding 1, 2 or 3 at each step.
* [`palindrome-array-check`](competitive-programming/palindrome-array-check/) - Checks whether the array reads the same backwards.
* [`palindrome-array-recursive`](competitive-programming/palindrome-array-recursive/) - Checks that the array is a palindrome with a recursive comparison.
* [`maximum-path-sum-in-a-grid`](competitive-programming/maximum-path-sum-in-a-grid/) - Maximum sum path to a cell moving up and left, recursively.
* [`check-two-arrays-are-permutations`](competitive-programming/check-two-arrays-are-permutations/) - Checks whether the two arrays hold the same values.
* [`point-in-polygon`](competitive-programming/point-in-polygon/) - Ray casting test for whether a point lies inside a polygon.
* [`power-of-two-check`](competitive-programming/power-of-two-check/) - Says whether the number is a power of two.
* [`prime-check`](competitive-programming/prime-check/) - Says whether the number is prime.
* [`is-prime-function`](competitive-programming/is-prime-function/) - Prime test written as a reusable function.
* [`print-numbers-with-spaces`](competitive-programming/print-numbers-with-spaces/) - Prints the numbers from 1 to n separated by spaces.
* [`print-a-line-n-times-recursive`](competitive-programming/print-a-line-n-times-recursive/) - Prints the same line n times with recursion.
* [`read-and-print-mixed-types`](competitive-programming/read-and-print-mixed-types/) - Reads an int, a long long, a char, a float and a double and prints them.
* [`star-pyramid-recursive`](competitive-programming/star-pyramid-recursive/) - Draws a star pyramid with recursion.
* [`reach-one-by-dividing`](competitive-programming/reach-one-by-dividing/) - Checks whether dividing by 10 or 20 over and over can reach one.
* [`print-n-down-to-one`](competitive-programming/print-n-down-to-one/) - Prints the numbers from n down to one with recursion.
* [`swap-the-minimum-and-maximum`](competitive-programming/swap-the-minimum-and-maximum/) - Swaps the smallest and the largest elements and prints the array.
* [`replace-signs-with-one-and-two`](competitive-programming/replace-signs-with-one-and-two/) - Replaces the positive values with 1 and the negative ones with 2.
* [`print-array-reversed`](competitive-programming/print-array-reversed/) - Prints the array from the last element to the first.
* [`reverse-each-word-in-a-line`](competitive-programming/reverse-each-word-in-a-line/) - Reverses every word of the line while keeping the word order.
* [`reverse-the-prefix-before-each-zero`](competitive-programming/reverse-the-prefix-before-each-zero/) - Reverses the part of the array before every zero.
* [`floor-ceil-and-round-of-division`](competitive-programming/floor-ceil-and-round-of-division/) - Prints the floor, the ceil and the rounded value of A divided by B.
* [`position-of-the-second-occurrence`](competitive-programming/position-of-the-second-occurrence/) - Prints the index of the second occurrence of a value, or -1.
* [`commented-out-employee-class`](competitive-programming/commented-out-employee-class/) - Every line is commented out; it holds a commented-out employee class.
* [`solve-a-quadratic-equation`](competitive-programming/solve-a-quadratic-equation/) - Solves ax^2+bx+c=0 for one or two roots.
* [`rotate-array-right`](competitive-programming/rotate-array-right/) - Rotates the array right by x positions.
* [`move-zeros-to-the-end`](competitive-programming/move-zeros-to-the-end/) - Shifts every zero to the end of the array.
* [`print-sum-product-and-difference`](competitive-programming/print-sum-product-and-difference/) - Prints the sum, the product and the difference of two numbers.
* [`lucky-or-unlucky-from-the-minimum`](competitive-programming/lucky-or-unlucky-from-the-minimum/) - Counts how often the smallest value appears and prints Lucky or Unlucky.
* [`sum-numbers-whose-digits-add-up-in-range`](competitive-programming/sum-numbers-whose-digits-add-up-in-range/) - Sums the numbers whose digit sum lies between a and b.
* [`sort-three-numbers-then-show-original`](competitive-programming/sort-three-numbers-then-show-original/) - Prints three numbers sorted, then in their original order.
* [`sort-the-letters-of-a-string`](competitive-programming/sort-the-letters-of-a-string/) - Counts the letters and prints them in alphabetical order.
* [`selection-sort`](competitive-programming/selection-sort/) - Sorts the array with selection sort.
* [`square-or-rectangle`](competitive-programming/square-or-rectangle/) - Says whether the shape is a square or a rectangle.
* [`square-root-by-newton-method`](competitive-programming/square-root-by-newton-method/) - Square root computed with Newton's method.
* [`string-palindrome-check`](competitive-programming/string-palindrome-check/) - Checks whether the string reads the same backwards.
* [`extract-a-substring`](competitive-programming/extract-a-substring/) - Returns the substring between two positions.
* [`score-a-string-of-letters`](competitive-programming/score-a-string-of-letters/) - Adds up a score from V, W, X, Y and Z using the skip and copy rules.
* [`sum-of-digits-in-a-string`](competitive-programming/sum-of-digits-in-a-string/) - Adds up the digit characters of the string.
* [`check-second-array-is-a-subsequence`](competitive-programming/check-second-array-is-a-subsequence/) - Checks whether the second array appears inside the first one in order.
* [`sum-of-digit-characters`](competitive-programming/sum-of-digit-characters/) - Adds up the digits of the character array.
* [`add-two-matrices`](competitive-programming/add-two-matrices/) - Adds two matrices row by row, recursively from the last row.
* [`prefix-sum-range-queries`](competitive-programming/prefix-sum-range-queries/) - Builds prefix sums in place and answers range sum queries.
* [`sum-all-even-and-odd-in-a-range`](competitive-programming/sum-all-even-and-odd-in-a-range/) - Prints the total, the even and the odd sums of the numbers between a and b.
* [`sum-of-the-last-m-elements`](competitive-programming/sum-of-the-last-m-elements/) - Sums the last m elements of the array recursively.
* [`sum-of-array-as-absolute`](competitive-programming/sum-of-array-as-absolute/) - Prints the sum of the array as an absolute value.
* [`sum-from-one-to-n`](competitive-programming/sum-from-one-to-n/) - Prints the sum from 1 to N with the closed form.
* [`swap-two-values-by-value`](competitive-programming/swap-two-values-by-value/) - Swaps two numbers inside a function and prints them.
* [`swap-two-matrix-rows-and-columns`](competitive-programming/swap-two-matrix-rows-and-columns/) - Swaps two rows and the matching two columns of a matrix.
* [`sum-of-character-codes`](competitive-programming/sum-of-character-codes/) - Adds up the character codes of the string.
* [`contest-template`](competitive-programming/contest-template/) - The contest template: fast input, a test-case loop and an empty code() function.
* [`floor-ceil-and-round-demo`](competitive-programming/floor-ceil-and-round-demo/) - Prints the floor, the ceil and the rounded value of x divided by y.
* [`difference-or-zero`](competitive-programming/difference-or-zero/) - Prints a minus b, or zero when that is negative.
* [`intersection-of-two-intervals`](competitive-programming/intersection-of-two-intervals/) - Prints the overlap of two intervals, or -1 when they do not meet.
* [`floor-ceil-and-round-of-a-quotient`](competitive-programming/floor-ceil-and-round-of-a-quotient/) - Prints the floor, the ceil and the rounded value of A divided by B.
* [`parse-url-parameters`](competitive-programming/parse-url-parameters/) - Splits a query string on & and = and prints the username, password, profile, role and key.
* [`sphere-volume`](competitive-programming/sphere-volume/) - Volume of a sphere from the radius.
* [`original-price-from-the-discount`](competitive-programming/original-price-from-the-discount/) - Works back from the discounted price to the original price.
* [`odd-numbers-with-palindrome-binary`](competitive-programming/odd-numbers-with-palindrome-binary/) - Counts the numbers that are odd and whose binary form reads the same both ways.
* [`split-a-sum-into-decreasing-parts`](competitive-programming/split-a-sum-into-decreasing-parts/) - Splits a sum into the largest decreasing parts, or prints -1 when it cannot.
* [`xor-of-three-terms`](competitive-programming/xor-of-three-terms/) - Prints a, b or a xor b depending on q modulo three.

## Notes

* Every source file is the original file, unchanged. Where a file includes the course helper headers
  (`Inputs.h`, `Operations.h`, `Outputs.h`), a copy of each header it includes sits in the same folder so the
  include resolves.
* `clsDate.h`, `clsString.h` and `clsPeriod.h` are libraries provided by the course, not written by me.
* Exercise folders are named for what the code does; the original numbering is not used as a folder name.

Required test cases
Test / data	                Expected result         Match
Program 1: [8,3,12,3,6]	    Smallest 3; largest 12. Yes
Program 1: [-8,-3,-12,-3,-6]Smallest -12; largest -3. Yes
Program 1: [5,5,5,5,5]	    Smallest 5; largest 5.  Yes
Program 2: [8,10,125,17,50,5,13,138,87,90], target 10	2 values below target; 10 itself is excluded.       Yes
Same Program 2 target 0	    0 values below target.  Yes
Same Program 2 target 200   10 values below target. Yes
Program 2: [83,86,77,15,93,35,86,92,49,21], target 77 2 values (Looking to see if 77 was included)  Match:Yes
Program 1; [383, 886, 777, 915, 793] Min:383 Max:915(Checks for accuracy even for more digits) Match:Yes

Compile and run the final source files again before the final commit. State which temporary test changes you restored. Do not claim a test or compiler result you did not perform: 

Last temp test was final random run of program 1 with 3 digits, before restoring to the original randomized array.

Why should minimum and maximum start with an actual array element? If min and max are not initialized with an acual array value, it may generate a random number that will not work with the program.

How do your for-loop bounds match the array sizes? I used the constant SIZE and used a for loop to check values from 0 to SIZE, not inlcuding SIZE.

Why does the count use < rather than <=, and when is the counter initialized? The counter is initialized at the beginning as 0, which goes up by 1 every time a smaller value is detected. Additionally, since the assignment asks for less than values, <= would not be used as it includes equal values.

What do your zero-match, all-match, and repeated-value tests check? 0 and all match checks that no unexpected values are counted. The repeated value tests double check that the result for each index has the same outcome, due to the same values.


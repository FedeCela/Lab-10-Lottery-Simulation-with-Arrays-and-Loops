# Lab-10-Lottery-Simulation-with-Arrays-and-Loops
# CIS-165-W198

# Initial Plan 
My plan is to create two arrays named winningDigits and player, each containing five integers. I will use rand() % 10 to generate five random winning digits between 0 and 9. Then, I will ask the user to enter five digits and store them in the player array. I will use a loop to compare the digits in the same positions and count how many matches there are. Finally, I will display the five winning digits, the five player digits, and the total number of matches.

# Run Instructions
To run the program, first open the lottery.cpp file in a C++ compiler. Make sure the compiler is set to use C++17. Compile the program and run it. Once the program starts, enter five digits between 0 and 9 when prompted. You may repeat any digit as many times as you want. The program will generate five random winning digits, compare them with the player's digits, and display both arrays along with the total number of matches.

# Test Results
- Test 1: Fixed winning digits [7,4,9,1,3], player digits [4,2,9,7,3]. Expected result: 2 matches, actual output: 2
 
- Test 2: Fixed winning digits [7,4,9,1,3], player digits [7,4,9,1,3]. Expected result: 5 matches, actual output: 5

- Test 3: Fixed winning digits [7,4,9,1,3], player digits [0,0,0,0,0]. Expected result: 0 matches, actual output: 0

- Test 4: Fixed winning digits [1,1,2,2,3], player digits [1,2,2,3,3]. Expected result: 3 matches, actual output: 3

- Test 5: Fixed winning digits [1,2,3,4,5], player digits [5,4,3,2,1]. Expected result: 1 matches, actual output: 1

- Test 6: winning digits [3,2,5,4,8], player digits [2,7,5,3,5]. Expected result: 1matches, actual output: 1
  

# Code Explanation
The expression rand() % 10 generates random digits between 0 and 9 because the remainder after dividing by 10 can only be within that range. A digit only counts as a match if it is in the same position in both arrays. For example, with the winning digits [7, 4, 9, 1, 3] and the player digits [4, 2, 9, 7, 3], the third and fifth digits match, giving a total of 2 matches. The loops stop before SIZE because array positions start at 0, so an array with five elements has positions 0 through 4. The fixed tests help verify that the program correctly counts matches in different situations, including when repeated digits are used.

# Final Compilation and Restoration

After completing all the fixed-array tests, I restored the original random number generation using rand() % 10. I removed the temporary fixed winning digits used for testing and made sure the program was back to generating five random digits between 0 and 9. I then compiled and ran the final version of my program again to make sure everything was working correctly.

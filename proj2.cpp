/**
*File Name: proj2.cpp

*Academic Integrity Statement: I certify that, while others may have assisted me in brain storming, debugging and validating this 
*program, the program itself is my own work. I understand that submitting code which is the work of other individuals is a violation 
*of the course Academic Integrity Policy and may result in a zero credit for the assignment, or course failure and a report to the
*Academic Dishonesty Board. I also understand that if I knowingly give my original work to another individual that it could also 
*result in a zero credit for the assignment, or course failure and a report to the Academic Dishonesty Board. See Academic Integrity 
*Procedural GuidelinesLinks to an external site. at:  
*https://psbehrend.psu.edu/intranet/faculty-resources/academic-integrity/academic-integrity-procedural-guidelinesLinks 
*to an external site.

*Assisted by and Assisted line numbers: N/A

*Your Name: Adrianna MacKenzie

*Your PSU user ID:  ahm5412

*Course title (e.g. CMPSC122 Semester 20XX): CMPSC465 Semester FALL 2025 

*Due Time: 11:59 PM EST, Sunday September 21, 2025

*Time of Last Modification: 1:30 PM EST, Friday, September 19, 2025

*Description: Reads an integer n from the command line and prints all well-formed parentheses strings consisting of n pairs, one per
*line. Uses recursive backtracking. Invariant: close <= open <= n. Base case: length == 2n.
*/

#include <iostream>
#include <vector>
#include <string>


void generateParenthesis(int n, int open, int close, std::string current, std::vector<std::string>& result)
{
    size_t targetLength = static_cast<size_t>(n) * 2;

    // Base case: a complete string of length 2n
    if (current.length() == targetLength)
    {
        result.push_back(current);
        return;
    }
    // Choice 1: add '(' if there are still some left to place
    if (open < n)
        generateParenthesis(n, open + 1, close, current + "(", result);
    // Choice 2: add ')' only if it keeps the prefix valid (close < open)
    if (close < open)
        generateParenthesis(n, open, close + 1, current + ")", result);
}

int main(int argc, char* argv[])
{
    // Require exactly one argument: n
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " n" << std::endl;
        return 1;
    }
    
    int n = std::stoi(argv[1]);
    std::vector<std::string> result;

    // Begin recursive generation with zero opens/closes and empty string
    generateParenthesis(n, 0, 0, "", result);

    // Print all generated well-formed parentheses strings
    for (const auto& s : result)
        std::cout << s << std::endl;
    return 0;
}

/*
Test Case 1:
Input: 2
Output:
(())
()()

Test Case 2:
Input: 4
Output:
(((())))
((()()))
((())())
((()))()
(()(()))
(()()())
(()())()
(())(())
(())()()
()((()))
()(()())
()(())()
()()(())
()()()()

Test Case 3:
Input: 1
Output:
()
*/

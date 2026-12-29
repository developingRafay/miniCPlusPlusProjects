#include <iostream>

using std::cout, std::cin, std::endl;

int main() {
    // TODO: Implement Requirements 1 through 7 from the homework document.
    //
    // Suggested order (build and test after each step):
    //   1. Declare the variables you need (counts, totals, min, max, bins).
    int countA; int countB; int countC;
    int total = 0; 
    int totalA; int totalB; int totalC;
    int minimum = 0;
    int maximum = 0;
    int N = 0;
    char station;
    int temperature = 0;
    int valid = 0; // Valid readings
    int rejected = 0; // Rejected readings
    int cold; int mild; int warm; int hot;
    //   2. Read the number of readings, then loop that many times.
    //   3. Handle the quit command, then reject bad stations and temperatures.
    //   4. Update the statistics for each valid reading.
    //   5. After the loop, print the report.
    //
    std::cin >> N;
    if(N == 0){
        return 0;
    } else {
        for(int i = 0; i < N; i++){
            std::cin >> station >> temperature;
            if(station == 'Q'){
                std::cout << "Quit recieved." << '\n';
                break;
            }
            if(station != 'A' && station != 'B' && station != 'C'){
                std::cout << "Invalid station: " << station << '\n';
                rejected++;
                continue;
            }
            else if(temperature < -50 || temperature > 60){
                std::cout << "Out of range: " << station << " " << temperature << '\n';
                rejected++;
                break;
            }
            switch(station){
                case('A'): // For station A
                    countA++;
                    totalA += temperature;
                    break;
                case('B'): // For station B
                    countB++;
                    totalB += temperature;
                    break;
                case('C'): // For station C
                    countC++;
                    totalC += temperature;
                    break;
            }
            valid++;
            total += temperature;
            if(i == 0){ // To set both min and max to first temperature iteration.
                minimum = temperature;
                maximum = temperature;
            } else {
                if(temperature < minimum){
                    minimum = temperature;
                }
                if(temperature > maximum){
                    maximum = temperature;
                } // Checks to find maximum and minimum of the reading.
            }
            if(temperature > 50 && temperature <= -1){ // Setting which distribution bin the temperature reading belongs to.
                cold++; // From -50 to 60
            } else if(temperature < 20){
                mild++;
            } else if(temperature < 35){
                warm++;
            } else if(temperature <= 60){
                hot++;
            }
        }
        std::cout << "===== Weather Report =====" << '\n';
        if(station == 'Q' || N == 0){
            std::cout << "No valid readings." << '\n' << "Rejected readings: " << rejected << '\n';
            return 0;
        }
        std::cout << "Valid readings:" << valid << '\n';
        std::cout << "Rejected readings: " << rejected << '\n';
        std::cout << "Total: " << total << '\n';
        std::cout << "Mean: " << total / valid << '\n';
        std::cout << "Min: " << minimum << '\n';
        std::cout << "Max: " << maximum << '\n';
        std::cout << "Range: " << maximum - minimum << '\n';
        std::cout << "Station A: count=" << countA << " total=" << totalA << '\n';
        std::cout << "Station B: count=" << countB << " total=" << totalB << '\n';
        std::cout << "Station C: count=" << countC << " total=" << totalC << '\n';
        std::cout << "Distribution: " << '\n';
        std::cout << "Cold: " << cold << " ";
        for(int a = 0; a < cold; a++){
            std::cout << "*";
        }
        std::cout << '\n';
        std::cout << "Mild: " << mild << " ";
        for(int b = 0; b < mild; b++){
            std::cout << "*";
        }
        std::cout << '\n';
        std::cout << "Warm" << warm << " ";
        for(int c = 0; c < warm; c++){
            std::cout << "*";
        }
        std::cout << '\n';
        std::cout << "Hot" << hot << " ";
        for(int d = 0; d < hot; d++){
            std::cout << "*";
        }
        std::cout << '\n';
        return 0; // End of program.
    }
    // Remember: no arrays, no strings, and no functions other than main.
    // Do not store the readings. Update your variables as each one is read.


    return 0;
}

#include <iostream>

using std::cout, std::cin, std::endl;

int main() {
    // TODO: Implement Requirements 1 through 7 from the homework document.
    //
    // Suggested order (build and test after each step):
    //   1. Declare the variables you need (counts, totals, min, max, bins).
    int countA = 0; int countB = 0; int countC = 0;
    int total = 0; 
    int totalA = 0; int totalB = 0; int totalC = 0;
    int minimum = 0;
    int maximum = 0;
    int N = 0;
    char station = ' ';
    int temperature = 0;
    int valid = 0; // Valid readings
    int rejected = 0; // Rejected readings
    int cold = 0; int mild = 0; int warm = 0; int hot = 0;
    //   2. Read the number of readings, then loop that many times.
    //   3. Handle the quit command, then reject bad stations and temperatures.
    //   4. Update the statistics for each valid reading.
    //   5. After the loop, print the report.
    //
    std::cin >> N;
    for(int i = 0; i < N; i++){
        std::cin >> station >> temperature;
        if(station == 'Q'){
            std::cout << "Quit received." << '\n';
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
            continue;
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
        if(valid == 1){ // To set both min and max to first temperature iteration.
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
        if(temperature < 0){ // Setting which distribution bin the temperature reading belongs to.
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
    if(valid == 0){
        std::cout << "No valid readings." << '\n' << "Rejected readings: " << rejected << '\n';
        return 0;
    }
    std::cout << "Valid readings: " << valid << '\n';
    std::cout << "Rejected readings: " << rejected << '\n';
    std::cout << "Total: " << total << '\n';
    std::cout << "Mean: " << total / valid << '\n';
    std::cout << "Min: " << minimum << '\n';
    std::cout << "Max: " << maximum << '\n';
    std::cout << "Range: " << maximum - minimum << '\n';
    if(countA == 0){
        std::cout << "Station A: no readings\n";
    } else {std::cout << "Station A: count=" << countA << " total=" << totalA << '\n';}
    if(countB == 0){
        std::cout << "Station B: no readings\n";
    } else {std::cout << "Station B: count=" << countB << " total=" << totalB << '\n';}
    if(countC == 0){
        std::cout << "Station C: no readings\n";
    } else {std::cout << "Station C: count=" << countC << " total=" << totalC << '\n';}
    std::cout << "Distribution:" << '\n';
    if(cold > 0){
        std::cout << "Cold: " << cold << " ";
        for(int a = 0; a < cold; a++){
            std::cout << "*";
        }   
    } else {std::cout << "Cold: 0";}
    std::cout << '\n';
    if(mild > 0){
        std::cout << "Mild: " << mild << " ";
        for(int b = 0; b < mild; b++){
            std::cout << "*";
        }
    } else {std::cout << "Mild: 0";}
    std::cout << '\n';
    if(warm > 0){        
        std::cout << "Warm: " << warm << " ";
        for(int c = 0; c < warm; c++){
            std::cout << "*";
        }
    } else {std::cout << "Warm: 0";}
    std::cout << '\n';
    if(hot > 0){
        std::cout << "Hot: " << hot << " ";
        for(int d = 0; d < hot; d++){
            std::cout << "*";
        }
    } else {std::cout << "Hot: 0";}
    std::cout << '\n';
    return 0; // End of program.
    // Remember: no arrays, no strings, and no functions other than main.
    // Do not store the readings. Update your variables as each one is read.
// FOCUS ON DEBUGGING PLEASE. YOU ARE ALMOST DONE. {COMPLETED}
}

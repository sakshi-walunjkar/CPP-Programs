#include <iostream>
 #include <fstream>
 #include <sstream>
 #include <string>
 #include <unordered_map>
 #include <vector>
 #include <algorithm>
 using namespace std;
 // Data structures for symbol table, literal table, and intermediate code
 unordered_map<string, int> symbolTable; // Symbol Table
 vector<string> literalTable;              // Literal Table
 vector<string> intermediateCode;          // Intermediate Code
 unordered_map<string, string> opcodeTable = {
    {"LOAD", "01"},
    {"ADD", "02"},
    {"STORE", "03"},
    {"END", "04"},
 };
 void passI(const string& filename);
 void passII(const string& outputFilename);
 void generateFiles();
 void generateMachineCode();
 int main() {
    const string sourceFilename = "source.asm";
    // Pass I
    passI(sourceFilename);
    // Pass II
    generateMachineCode(); // Note: Using a separate function for Pass II
    // Generate output files
    generateFiles(); 
    return 0;
 }
 void passI(const string& filename) {
    ifstream sourceFile(filename);
    string line;
    int locationCounter = 0;
    if (!sourceFile.is_open()) {
        cerr << "Error opening source file!" << endl;
        return;
    }
    // Read each line from the source file
    while (getline(sourceFile, line)) {
        istringstream iss(line);
        string label, opcode, operand;
        iss >> label >> opcode >> operand;
        // Process START directive
        if (opcode == "START") {
            locationCounter = stoi(operand);
            continue; // Skip the rest for START
        }
        // Process the label
        if (!label.empty() && label != "END") {
            symbolTable[label] = locationCounter;
        }
        // Process the opcode
        if (opcode == "END") {
            intermediateCode.push_back(to_string(locationCounter) + "\t" + opcode);
            break; // End of processing
        } else {
            intermediateCode.push_back(to_string(locationCounter) + "\t" + opcode + "\t" + 
operand);
            locationCounter += 1; // Increment for each instruction
        }
        // Identify literals
        if (!operand.empty() && operand[0] == '=') {
            string literal = operand.substr(1); // Remove '='
            if (find(literalTable.begin(), literalTable.end(), literal) == literalTable.end()) {
                literalTable.push_back(literal);
            }
        }
    }
    sourceFile.close();
 }
 void generateMachineCode() {
    cout << "Pass II Output (Machine Code):" << endl;
    cout << "Address\tMachine Code" << endl;
    // Generate machine code from intermediate code
    ofstream machineCodeFile("machine_code.txt");
    for (const auto& code : intermediateCode) {
        istringstream iss(code);
        string address, opcode, operand;
        iss >> address >> opcode >> operand;
        // Convert opcode to machine code
        string machineCode;
        if (opcodeTable.find(opcode) != opcodeTable.end()) {
            machineCode += opcodeTable[opcode];
            if (!operand.empty()) {
                if (operand[0] == '=') { // Literal
                    string literal = operand.substr(1); // Get the literal value
                    machineCode += literal; // Assuming direct representation for literals
                } else if (symbolTable.find(operand) != symbolTable.end()) { // Symbol
                    machineCode += to_string(symbolTable[operand]);
                } else {
                    machineCode += "00"; // Invalid operand
                }
            } else {
                machineCode += "00"; // No operand
            }
        } else {
            machineCode += "00"; // Invalid opcode
        }
        // Print and write the machine code to the file
        cout << address << "\t" << machineCode << endl;
        machineCodeFile << address << "\t" << machineCode << endl;
    }
    machineCodeFile.close();
 }
 void generateFiles() {
    // Write symbol table to a file
    ofstream symbolFile("symbol_table.txt");
    symbolFile << "Symbol Table:\n";
    for (const auto& entry : symbolTable) {
        symbolFile << entry.first << "\t" << entry.second << endl;
    }
    symbolFile.close();
    // Write literal table to a file
    ofstream literalFile("literal_table.txt");
    literalFile << "Literal Table:\n";
    for (const auto& literal : literalTable) {
        literalFile << literal << endl;
    }
    literalFile.close();
    // Write intermediate code to a file
    ofstream intermediateFile("intermediate_code.txt");
    intermediateFile << "Intermediate Code:\n";
    for (const auto& code : intermediateCode) {
        intermediateFile << code << endl;
    }
    intermediateFile.close();
    cout << "Output files generated: symbol_table.txt, literal_table.txt, intermediate_code.txt, 
machine_code.txt" << endl;
 }


#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>

// Symbol table entry
struct Symbol {
    std::string name;
    int address;
};

// Instruction format
struct Instruction {
    std::string opcode;
    std::string operand;
};

// Pass 1 Assembler
class Pass1Assembler {
private:
    std::map<std::string, Symbol> symbolTable;
    int locationCounter;

public:
    Pass1Assembler() : locationCounter(0) {}

    // Read source code from file
    void readSourceCode(const std::string& filename) {
        std::ifstream file(filename);
        std::string line;

        while (std::getline(file, line)) {
            processLine(line);
        }

        file.close();
    }

    // Process each line of source code
    void processLine(const std::string& line) {
        std::istringstream iss(line);
        std::string token;

        // Check for label
        if (std::getline(iss, token, ':')) {
            addSymbol(token, locationCounter);
        }

        // Check for instruction
        if (std::getline(iss, token, ' ')) {
            Instruction instr;
            instr.opcode = token;

            if (std::getline(iss, instr.operand, ' ')) {
                // Handle instruction (e.g., update location counter)
                locationCounter += 3; // Assuming 3 bytes per instruction
            }
        }
    }

    // Add symbol to symbol table
    void addSymbol(const std::string& name, int address) {
        Symbol symbol;
        symbol.name = name;
        symbol.address = address;

        symbolTable[name] = symbol;
    }

    // Print symbol table
    void printSymbolTable() {
        for (const auto& entry : symbolTable) {
            std::cout << entry.first << ": " << entry.second.address << std::endl;
        }
    }
};

int main() {
    Pass1Assembler assembler;
    assembler.readSourceCode("source.asm");
    assembler.printSymbolTable();

    return 0;
}




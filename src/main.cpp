#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;
  while(true){

    // Uncomment this block to pass the first stage
    std::cout << "$ ";

    std::string input;
    std::getline(std::cin, input);
    if(input == "exit 0"){
      break;
    }
    if (input.find("echo") == 0){
      std::cout << input.substr("echo".size()) << std::endl;
    } else{
      std::cout << input << ": command not found" << std::endl;
    }
  }
  return 0;
}

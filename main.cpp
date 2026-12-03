#include "CryptoManager.h"
#include "AesCipher.h"
#include <iostream>
#include <string>
#include <memory>

int main(int argc, char** argv) {
    if (argc != 4 || (std::string(argv[1]) != "encrypt" && std::string(argv[1]) != "decrypt")) {
        std::cerr << "Использование: " << argv[0] << " <encrypt|decrypt> <папка> <пароль>\n";
        return 2;
    }
    try {
        auto& manager = CryptoManager::instance(std::make_unique<AesCipher>());
        
        if (std::string(argv[1]) == "encrypt") {
            manager.encrypt(argv[2], argv[3]);
        } else {
            manager.decrypt(argv[2], argv[3]);
        }                                 
    } catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << '\n';
        return 1;
    }

    return 0;
}
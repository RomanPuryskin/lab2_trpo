#include <filesystem>
#include <vector>

namespace Tools {

    std::vector<std::filesystem::path> getFiles( const std::filesystem::path& folder) {
        
        std::vector<std::filesystem::path> result;

        for (const auto& entry :std::filesystem::recursive_directory_iterator(folder)) {
            if (entry.is_regular_file()) {
                result.push_back(entry.path());
            }
        }

        return result;
    }

}
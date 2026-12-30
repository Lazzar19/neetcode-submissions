class Solution {
public:
    bool isPalindrome(string s) {
       
        std::string_view view{s};

        std::size_t left = 0;
        std::size_t right = view.size();

        while (left < right) {

            if (!std::isalnum(static_cast<unsigned char>(view[left]))) {
                ++left;
                continue;
            }

            if (!std::isalnum(static_cast<unsigned char>(view[right - 1]))) {
                --right;
                continue;
            }

            if (std::tolower(static_cast<unsigned char>(view[left])) !=
                std::tolower(static_cast<unsigned char>(view[right - 1]))) {
                return false;
            }

            ++left;
            --right;
        }

        return true;
   
    }

      
   
};

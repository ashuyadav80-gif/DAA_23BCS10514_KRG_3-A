#include <iostream>
#include <string>
#include <unordered_map>
#include <climits>
#include <algorithm>

using namespace std;

int minWindowLength(string s, string t) {
    if (t.empty() || s.length() < t.length()) {
        return -1;
    }

    unordered_map<char, int> target_map;
    for (char c : t) {
        target_map[c]++;
    }

    int required = target_map.size();
    int formed = 0;
    
    unordered_map<char, int> window_map;

    int left = 0;
    int min_length = INT_MAX;

    for (int right = 0; right < s.length(); ++right) {
        char c_right = s[right];

        window_map[c_right]++;

        if (target_map.count(c_right) && window_map[c_right] == target_map[c_right]) {
            formed++;
        }

        while (left <= right && formed == required) {
            int current_length = right - left + 1;
            if (current_length < min_length) {
                min_length = current_length;
            }

            char c_left = s[left];

            window_map[c_left]--;

            if (target_map.count(c_left) && window_map[c_left] < target_map[c_left]) {
                formed--;
            }

            left++;
        }
    }

    return (min_length == INT_MAX) ? -1 : min_length;
}

int main() {
    string s1 = "ADOBECODEBANC";
    string t1 = "ABC";
    cout << "S: \"" << s1 << "\", T: \"" << t1 << "\"" << endl;
    cout << "Smallest window length: " << minWindowLength(s1, t1) << endl; 

    cout << "---" << endl;

    string s2 = "a";
    string t2 = "a";
    cout << "S: \"" << s2 << "\", T: \"" << t2 << "\"" << endl;
    cout << "Smallest window length: " << minWindowLength(s2, t2) << endl;

    cout << "---" << endl;

    string s3 = "a";
    string t3 = "aa";
    cout << "S: \"" << s3 << "\", T: \"" << t3 << "\"" << endl;
    cout << "Smallest window length: " << minWindowLength(s3, t3) << endl;
    
    return 0;
}

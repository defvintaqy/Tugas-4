//defvin taqiy dewa tirta 25.11.6576
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool isPalindrome(const string& str) {

    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        // apakah karakter di kiri bukan huruf atau angka maka lewatin aja
        if (!isalnum(str[left])) {
            left++;

        }
        //terus jika karaktar di kanan bukan huruf atau angka maka lewatin lagi
        else if (!isalnum(str[right])) {
            right--;
        }

        else {
            //kalau huruf kanan dan kiri itu ga sama maka perulangan berhenti ga akan ngecek lagi dan 
            if (tolower(str[left]) != tolower(str[right])) {
                return false;
            }
            left++;
            right--;
        }
      }

    return true;
}

int main() {
    //untuk memasukan input kata
    string input;
    cout  << "masukkan kalimat :";
    getline(cin, input);
    //jika kata terebut paindrome maka,tercetak kata yang tersebutkan + adalah palindrome
    if (isPalindrome(input)) {
        cout << "\"" << input << "\" adalah palindrome." << endl;
    }//jika tidak paindrome maka, tercetak kata yang tersebutkan + bukan palindrome
    else {
        cout << "\"" << input << "\" bukan palindrome." << endl;
    }

    return 0;
}
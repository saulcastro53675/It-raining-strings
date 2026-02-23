#include <iostream>
#include <vector>
#include <algorithm>
#include "src/raining.hpp"
using namespace std;
int main() {
  vector<string> businesses;
  string con = "yes";
  string name;
  cout << "Welcome To The Business Sorting Program!\n" << endl;

  while (con == "Yes" || con == "yes" || con == "Y" || con == "y") {
    cout << "Enter Business Name: " << endl;
    getline(cin, name);

    businesses.push_back(name);
    ranges::sort(businesses.begin(), businesses.end());

    cout << "Your Businesses Are:" << endl;
    for (const string &b : businesses) {
      cout << b << endl;
    }

    cout << "Another Business?" << endl;
    getline(cin, con);
  }
    cout << "Thank you For Using The Business Sorting Program!" << endl;
}

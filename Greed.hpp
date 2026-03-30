#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

class Knapsack{
private:
    string filename;
    double N;
    double W;
    vector<double> values;
    vector<double> weight;
public:
    Knapsack(const string &filename);
    void solve();
};

#include "Greed.hpp"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>


using namespace std;


    
Knapsack::Knapsack(const string &filename){
    this->filename = filename;
    ifstream file(filename);
    if(!file.is_open()){
        cout << "Cannot open file: " + filename << endl;
    }
    file >> this->N;
    file >> this->W;
    values.resize(N);
    weight.resize(N);
    
    for (int i = 0; i < N; i++){
        file >> values[i] >> weight[i];
    }
    file.close();
}

void Knapsack::solve(){
    vector<pair<double, int>> items;
    for (int i = 0; i < N; i++){
        items.push_back({values[i]/weight[i], i});
    }
    sort(items.rbegin(), items.rend());
    
    double currweight = 0;
    double currvalues = 0;
    
    for (auto item : items){
        int i = item.second;
        if (currweight + weight[i] <= W) {
            currweight += weight[i];
            currvalues += values[i];
        }
        
    }
    cout << "Решение задачи о рюкзаке жадным алгоритмом (файл: " << filename << ")" << endl;
    cout << "Общая ценность: " << currvalues << endl;
    cout << "Общий вес: " << currweight << endl;
}
    

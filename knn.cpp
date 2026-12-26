#include "knn.h"

#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>
#include <map>


using namespace std;

double countDistance(const point& a, const point& b){
    double sum = 0;
    for(size_t i = 0;i<a.features.size();i++){
        double diff = a.features[i] - b.features[i];
        sum += diff * diff;
    }

    return sqrt(sum);
}


string predict(const vector<point>& data, const point& query, int k ){
    vector<pair<double,string>> dist;

    for (const point& p : data){
        dist.push_back({countDistance(p,query),p.label});
    }

    sort(dist.begin(),dist.end());
    map<string,int> votes;

    for (int i = 0; i<k && i<(int)dist.size();i++){
        votes[dist[i].second]++;
    }

    string best;
    int bestCount = 0;

    for (const auto& v: votes){
        if (v.second > bestCount){
                best = v.first;
                bestCount = v.second;
                }
        }

    return best;
}


#pragma once
#include <iostream>
#include <vector>

struct point{
    std::vector<double> features;
    std::string label;
};

double countDistance(const point& a, const point& b);
std::string predict(const std::vector<point>& data, const point& query, int k);

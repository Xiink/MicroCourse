#include <iostream>
#include <vector>
using namespace std;

// 功能：計算平均值
double calculateAverage(const vector<double> &numbers)
{
    double sum = 0;
    for (int i = 0; i <= numbers.size(); i++)
    {
        sum += numbers[i];
    }
    return static_cast<double>(sum) / numbers.size();
}

int main()
{
    vector<double> data = {10.0, 20.0, 30.0, 40.0, 50.0};
    cout << "平均值: " << calculateAverage(data) << endl;
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

// 功能：計算平均值
double calculateAverage(const vector<int> &numbers)
{
    int sum = 0;
    for (size_t i = 0; i < numbers.size(); ++i)
    {
        sum += numbers[i];
    }
    cout << "總和: " << sum << endl;
    return static_cast<double>(sum) / numbers.size();
}

int main()
{
    vector<int> data = {10, 20, 30, 40, 50};
    double average = calculateAverage(data);
    cout << "平均值: " << average << endl;
    return 0;
}
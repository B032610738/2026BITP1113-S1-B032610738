
#include <iostream>
using namespace std;

int main()
{
    string cakeType ; // define variable 
    int length, width, panArea, bigSlice ; // define variables
    double smallPrice, bigPrice ; // declare variables
    cout << "Enter cake type : ";
    cin >> cakeType;
    cout << "Enter length of pan : ";
    cin >> length;
    cout << "Enter width of pan : ";
    cin >> width;
    
    panArea = length* width; // compute pan area
    bigSlice = panArea /4; // compute number of big slices
    smallPrice = panArea * 0.5; // compute price for small slices
    bigPrice = bigSlice * 0.9; // comoute price for big slices
    
    cout << "\n-----------------------------------------"<< endl;
    cout << "\t\tSummary\n\tCake Type :" << cakeType <<endl ;
    cout << "\tPan Dimension : " << length << "X" << width << endl;
    cout << "\n-----------------------------------------"<< endl;
    cout << "Type\t\t" << "Number of slices\t" << "Price " << endl;
    cout << "\n-----------------------------------------"<< endl;
    cout << "Small Slice\t\t" << panArea << "\t\tRm" << smallPrice << endl;
    cout << "Big Slice\t\t " <<bigSlice << "\t\t\tRM" << bigPrice <<endl;

    return 0;
}
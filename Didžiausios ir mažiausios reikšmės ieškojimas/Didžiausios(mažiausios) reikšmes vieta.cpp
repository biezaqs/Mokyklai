#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;

void read(double A[], int &n);
void biggest(double A[], int n, double &big, int &j);
void smallest(double A[], int n, double &small, int &k);

int main()
{
    double A[100], big = 0, small = 99999999;
    int n, j, k;
    read(A, n);
    biggest(A, n, big, j);
    smallest(A, n, small, k);
    ofstream ras("rez.txt");
    ras << "Didziausia: " << j << endl;
    ras << "Maziausia: " << k << endl;
}
void read(double A[], int &n)
{
    ifstream sk("duom.txt");
    sk >> n;
    for(int i = 1; i <= n; i++)
    {
        sk >> A[i];
    }
}
void biggest(double A[], int n, double &big, int &j)
{
    for(int i = 1; i <= n; i++)
    {
        if(A[i] > big)
        {
            big = A[i]; j = i;
        }
    }
}
void smallest(double A[], int n, double &small, int &k)
{
    for(int i = 1; i <= n; i++)
    {
        if(A[i] < small)
        {
            small = A[i]; k = i;
        }
    }
}

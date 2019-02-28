#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;

void read(double A[], int &n);
void biggest(double A[], int n, double &big);
void smallest(double A[], int n, double &small);

int main()
{
    double A[100], big = 0, small = 99999999;
    int n;
    read(A, n);
    biggest(A, n, big);
    smallest(A, n, small);
    ofstream ras("rez.txt");
    ras << "Didziausia reiksme: " << big << endl;
    ras << "Maziausia reiksme: " << small << endl;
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
void biggest(double A[], int n, double &big)
{
    for(int i = 1; i <= n; i++)
    {
        if(A[i] > big)big = A[i];
    }
}
void smallest(double A[], int n, double &small)
{
    for(int i = 1; i <= n; i++)
    {
        if(A[i] < small)small = A[i];
    }
}

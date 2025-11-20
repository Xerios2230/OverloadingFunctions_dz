#include <iostream>
#include <Windows.h>
#include <cstdlib>
using namespace std;

void init(int[][3], int, int);
void init(double[][3], int, double);
void print(int[][3], int);
void diagMinMax(int[][3], int, int&, int&);
void sortRows(int[][3], int);
int gcd(int, int);
void bullsCows(int, int, int&, int&);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// 1
	int m[3][3];
	init(m, 3, 0);
	print(m, 3);
	int mn, mx;
	diagMinMax(m, 3, mn, mx);
	cout << mn << " " << mx << endl;
	sortRows(m, 3);
	print(m, 3);

	// 2
	cout << gcd(24, 36) << endl;

	// 3
	int secret = 1234;
	int guess = 4321;
	int bulls, cows;
	bullsCows(secret, guess, bulls, cows);
	cout << bulls << " " << cows << endl;

	return 0;
}

void init(int m[][3], int size, int val)
{
	for (int i = 0; i < size; i++)
		for (int j = 0; j < size; j++)
			m[i][j] = val;
}

void init(double m[][3], int size, double val)
{
	for (int i = 0; i < size; i++)
		for (int j = 0; j < size; j++)
			m[i][j] = val;
}

void print(int m[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++) cout << m[i][j] << " ";
		cout << endl;
	}
}

void diagMinMax(int m[][3], int size, int& mn, int& mx)
{
	mn = mx = m[0][0];
	for (int i = 0; i < size; i++)
	{
		if (m[i][i] < mn) mn = m[i][i];
		if (m[i][i] > mx) mx = m[i][i];
	}
}

void sortRows(int m[][3], int size)
{
	for (int i = 0; i < size; i++)
		for (int j = 0; j < size - 1; j++)
			for (int k = j + 1; k < size; k++)
				if (m[i][j] > m[i][k]) swap(m[i][j], m[i][k]);
}

int gcd(int a, int b)
{
	return (b == 0) ? a : gcd(b, a % b);
}

void bullsCows(int secret, int guess, int& bulls, int& cows)
{
	bulls = cows = 0;
	int s[4], g[4];
	for (int i = 3; i >= 0; i--)
	{
		s[i] = secret % 10;
		secret /= 10;
		g[i] = guess % 10;
		guess /= 10;
	}
	for (int i = 0; i < 4; i++)
		if (s[i] == g[i]) bulls++;
	for (int i = 0; i < 4; i++)
		for (int j = 0; j < 4; j++)
			if (i != j && s[i] == g[j]) cows++;
}

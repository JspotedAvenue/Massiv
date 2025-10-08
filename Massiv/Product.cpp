#include "product.h"
#include <iostream>
using namespace std;

Product::Product()
{
	name = " ";
	category = " ";
	price = 0.0;
	weight = 0.0;
}

Product::Product(string n, string cat, double pr, double w)
{
	name = n;
	category = cat;
	price = pr;
	weight = w;
}

void Product::Print()
{
	cout << "Product name: " << name << "Category: " << category << "Price" << price << "Weight" << weight << endl;
	count++;
}

void Product::Init(string n, string cat, double pr, double w)
{
	name = n;
	category = cat;
	price = pr;
	weight = w;
}

void Product::Input()
{
	char buff[50];
	cout << "Enter product name: ";
	cin.getline(buff, 50);
	name = buff;

	cout << "Enter product category: ";
	cin.getline(buff, 50);
	name = buff;

	cout << "Enter product price: ";
	cin >> price;

	cout << "Enter product name: ";
	cin >> weight;
}


void Product::PrintCount()
{
	cout << "Count: " << count << endl;

}

int Product::count = 0;

#include <iostream>
#include "product.h"
using namespace std;

int main()
{
	Product::PrintCount();
	Product a("Laptop", "Electronics", 1999.99, 4.3);
	a.Print();
	a.Init("Mobilephone", "Electronics", 1299.99, 2.3);
	a.Print();

	a.SetName("Smartwatches");
	a.GetName();

	a.SetCategory("Airpods");
	a.GetCategory();

	a.SetPrice(350.99);
	a.GetPrice();

	a.SetWeight(1.3);
	a.GetWeight();
	a.Print();
	Product::PrintCount();
}
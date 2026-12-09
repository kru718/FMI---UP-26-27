#include <iostream>
using namespace std;

int getPerimeter(int x1, int y1, int x2, int y2, int x3, int y3) {
	int side1 = sqrt(abs(x2 - x1) + abs(y1 - y2));
	int side2 = sqrt(abs(x3 - x1) + abs(y3 - y1));
	int side3 = sqrt(abs(x3 - x2) + abs(y3 - y2));
	int perimeter = side1 + side2 + side3;

	return perimeter;
}

int getArea(int x1, int y1, int x2, int y2, int x3, int y3, int side1, int side2, int side3) {
	int halfPerimeter = getPerimeter(x1, y1, x2, y2, x3, y3) / 2;
	int area = sqrt(halfPerimeter * (halfPerimeter - side1) * (halfPerimeter - side2) * (halfPerimeter - side3));

	return area;
}

int isInCircleWithRadius(int x1, int y1, int x2, int y2, int x3, int y3) {
	int radius;
	cin >> radius;

	bool point1IsInCircle = (x1 * x1 + y1 * y1 == radius * radius);
	bool point2IsInCircle = (x2 * x2 + y2 * y2 == radius * radius);
	bool point3IsInCircle = (x3 * x3 + y3 * y3 == radius * radius);

	bool isInCircle = point1IsInCircle && point2IsInCircle && point3IsInCircle;

	return isInCircle;
}

int main() {
	int x1, y1, x2, y2, x3, y3;
	cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

	int side1;
	int side2;
	int side3;

	cout << getPerimeter(x1, y1, x2, y2, x3, y3) << endl;
	cout << getArea(x1, y1, x2, y2, x3, y3) << endl;
	cout << boolalpha << isInCircleWithRadius(x1, y1, x2, y2, x3, y3) << endl;

	return 0;
}
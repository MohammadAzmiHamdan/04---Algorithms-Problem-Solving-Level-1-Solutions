// Problem #21  #22  #23
#include <iostream>
#include<string >
using namespace std;
//float ReadCircumference() {
//	float Circumference;
//	cout << " please enter Circumference? \n";
//	cin >> Circumference;
//	return Circumference;
//}
//float CalculateCircleAreaByCircumference(float Circumference) {
//	const float PI= 3.141592653589793238;
//	float Area = pow(Circumference, 2) / (PI * 4);
//	return Area;
//
//}
//void PrintArea(float area) {
//	cout << " Area : " << area;
//}

/*====================================*/
//void ReadTriangleData(float& A, float& B) {
//	cout << " please enter triangle side A?" << endl;
//	cin >> A;
//	cout << " please enter triangle side B?" << endl;
//	cin >> B;
//
//
//}
//// Function: CircleAreaByITriangle
//// Purpose: Computes the area of a circle inscribed in an isosceles triangle using a specific formula.
//float CircleAreaITriangle(float A, float B) {
//
//	const float PI= 3.141592653589793238;
//
//	float Area = PI * (pow(B, 2) / 4) * ((2 * A - B) / (2 * A + B));
//
//	return Area;
//
//
//
//
//}
//void printArea(float Area) {
//	cout << "Area : " << Area << endl;
//}
/*========*/
void ReadTriangleData(float& a, float& b, float& c) {
	cout << "please enter triangle side A?\n";
	cin >> a;
	cout << "please enter triangle side B?\n";
	cin >> b;
	cout << "please enter triangle side C?\n";
	cin >> c;




}
// Function: CircleAreaByATriangle
// Purpose: Computes the area of a circle inscribed in a triangle using the formula:
//          Area = π * (T²), where T = (ABC) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)))
// Parameters: 
//   - A: Float value representing the first side of the triangle.
//   - B: Float value representing the second side of the triangle.
//   - C: Float value representing the third side of the triangle.
// Returns: The computed area of the inscribed circle as a float.
float CircleAreaByATriangle(float a, float b, float c) {
	const float PI = 3.141592653589793238;
	float p = (a + b + c) / 2;
	float T = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
	
	float Area = PI * pow(T, 2);

	return Area;



}
void PrintArea(float Area)
{
	cout << "Area : " << Area << endl;
}




int main()
{
	//PrintArea(CalculateCircleAreaByCircumference(ReadCircumference()));
	/*======*/
	/*float a, b;
	ReadTriangleData(a, b);
	printArea(CircleAreaITriangle(a, b));*/
	/*======*/
	float a, b, c;
	ReadTriangleData(a, b, c);
	PrintArea(CircleAreaByATriangle(a, b, c));


}
// Problems #16 to #20.
#include <iostream>
#include <string>
using namespace std;
//void ReadNumbers(double & diagnal, double & SideLength) {
//	cout << " please enter diagonal length \n ";
//	cin >> diagnal;
//	cout << " please enter Side Length \n ";
//	cin >> SideLength;
//}
//float CalculateRectangleArea(double diagnal, double SideLength) {
//	float Area = SideLength * ( sqrt( pow(diagnal, 2) - pow(SideLength, 2)));
//	return Area;
//}
//
//void PrintArea(double Area) {
//	cout << " The Area Is : " << Area << endl;
//}

/*========*/


//void ReadNumbers(float& A, float & H) {
//	cout << "Please enter triangle base A ? " << endl;
//	cin >> A;
//
//	
//	cout << "Please enter triangle height H ? " << endl;
//	cin >> H;
//}
//float CalculateTriangleArea(double A, double H) {
//	float Area = (A/2)*H;
//	return Area;
//}
//void PrintArea(float Area) {
//		cout << " The Area Is : " << Area << endl;
//	}
//
///*==========*/
//float ReadRadius() {
//	float Radius;
//	cout << " please enter circle radius ?\n";
//	cin >> Radius;
//	return Radius;
//}
//float CslculateCicleArea(float Radius) {
//	const float PI= 3.141592653589793238;
//	float Area = PI * pow(Radius, 2);
//	return Area;
//}
//void PrintArea(float Area) {
//			cout << " The Area Is : " << Area << endl;
//		}

/*====*/
//float ReadDiameter () {
//		float diameter;
//		cout << " please enter circle diameter ?\n";
//		cin >> diameter;
//		return diameter;
//	}
//	float CslculateCicleArea(float diameter) {
//		const float PI= 3.141592653589793238;
//		float Area =( PI * pow(diameter, 2))/4;
//		return Area;
//	}
//	void PrintArea(float Area) {
//				cout << " The Area Is : " << Area << endl;
//			}
//
//
/*======*/

float ReadSquareSide()
{
	float A;  // Variable to store the user's input.

	// Prompt the user to enter the square's side length.
	cout << "Please enter square side A ? " << endl;
	cin >> A;

	return A;  // Return the entered side length.
}

// Function: CircleAreaInscribedInSquare
// Purpose: Computes the area of a circle that is inscribed inside a square using the formula: (π * A²) / 4.
// Parameter: A - Float value representing the side length of the square.
// Returns: The computed area of the inscribed circle as a float.
float CircleAreaInscribedInSquare(float A)
{
	const float PI = 3.141592653589793238;  // Define the mathematical constant PI.

	// Compute the area using the formula: Area = (π * A²) / 4.
	float Area = (PI * pow(A, 2)) / 4;

	return Area;  // Return the computed area.
}

// Function: PrintResult
// Purpose: Displays the computed area of the inscribed circle.
// Parameter: Area - the computed area.
// Returns: None (prints the result).
void PrintResult(float Area)
{
	// Print the inscribed circle's computed area.
	cout << "\nCircle Area = " << Area << endl;
}







int main()
{

	/*float s, d;
	ReadNumbers(d, s);
	PrintArea(CalculateRectangleArea(d, s));*/


	/*========*/

	/*float A, H;
	ReadNumbers(A, H);
	PrintArea(CalculateTriangleArea(A, H));
*/
	/*---=-=-=-=*/


	//PrintArea(CslculateCicleArea(ReadRadius()));

	/*=====*/
	/*PrintArea(CslculateCicleArea(ReadDiameter()));*/

	/*===-=-=-=*/

	PrintResult(CircleAreaInscribedInSquare(ReadSquareSide()));


















}
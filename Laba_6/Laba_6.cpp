/****************************************
* ФИ: Лучникова София                   *
* Название: Функции                     *
* Вариант: 13                           *
****************************************/

#include <iostream>

using namespace std;

int countNonZeroElements(double values[], int countElement) {

  int result = 0;

  for (int elementIndex = 0; elementIndex < countElement; ++elementIndex) {
	if (values[elementIndex] != 0.0) {
	  result += 1;
	}
  }

  return result;
}

bool readArray(double values[], int countElement) {
  for (int elementIndex = 0; elementIndex < countElement; ++elementIndex) {

	if (!(cin >> values[elementIndex])) {
	  return false;
	}
	if (values[elementIndex] < -1000.0 || values[elementIndex] > 1000.0) {
	  return false;
	}

  }
  return true;
}

int main() {
  int FcountNonZeroElement, GcountNonZeroElement, FcountElement, GcountElement;
  constexpr int maxSize = 100;

  cout << "FcountElement = ";
  cin >> FcountElement;

  cout << "GcountElement = ";
  cin >> GcountElement;

  if (FcountElement < 1 || FcountElement > maxSize || GcountElement > maxSize) {
	cout << "INVALID\n";
	return 0;
  }

  double f[maxSize], g[maxSize];

  cout << "FcountElement:\n";
  if (!readArray(f, FcountElement)){
	cout << "INVALID\n";
	return 0;
  }
  cout << "GcountElement:\n";
  if (!readArray(g, GcountElement)) {
	cout << "INVALID\n";
	return 0;
  }

  FcountNonZeroElement = countNonZeroElements(f, FcountElement);
  GcountNonZeroElement = countNonZeroElements(g, GcountElement);

  cout << "FcountNonZeroElement = " << FcountNonZeroElement << "\n"
       << "GcountNonZeroElement = " << GcountNonZeroElement << "\n";

  return 0;
}
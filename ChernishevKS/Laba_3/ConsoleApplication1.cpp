#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

template <class T1, class T2>

class Pair {
	private:
		T1 first;
		T2 second;
		bool IsEmpty;
	public:
		Pair() {
			IsEmpty = true;
		}

		Pair(T1 f, T2 s) {
			first = f;
			second = s;
			IsEmpty = false;
		}

		void set(T1 f, T2 s) {
			first = f;
			second = s;
			IsEmpty = false;
		}

		T1 getFirst() {
			if (IsEmpty) throw runtime_error("Error. Pusto");
			return first;
		}

		T2 getSecond() {
			if (IsEmpty) throw runtime_error("Error. Pusto");
			return second;
		}

		void print() {
			if (IsEmpty) throw runtime_error("Error. Pusto");
			cout << "(" << first << ", " << second << ")" << endl;
		}

		void clear() {
			if (IsEmpty) throw runtime_error("Itak Pusto");
			IsEmpty = true;
		}
};



int main() {
	try {
		Pair<int, string> spisok_otchislenie(1, "Pupkin");
		spisok_otchislenie.print();

		Pair<string, double> result_phizra("Karachkin", 8.3);
		result_phizra.print();
		
		Pair<int, int> mega_test;
		mega_test.print();
	}

	catch (const exception& e) {
		cout << "Oshibochka -> " << e.what() << endl;
	}
}
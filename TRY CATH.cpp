#include <iostream>;
using namespace std;

class HataSinifi {
private:
	string hataMesaji;
public:
	HataSinifi(string _hataMesaji) {
		hataMesaji = _hataMesaji;
	}
	string getHataMesaji() {
		return hataMesaji;
	}
};
int main() {

	try {
		int x;
		cout << "x degerini giriniz:";
		cin >> x;
		if (x < 0)
			throw HataSinifi("hata mesaji no 1");
		else if (x == 0)
			throw 101;
		cout << " try sonucu..." << x << endl;

	}
	catch (HataSinifi h) {
		cout << "Exception yakalandi! Ozel hata mesaji:" << h.getHataMesaji() << endl;
	}
	catch (int hataKodu) {
		cout << "Exception yakalandi! Hata kodu:" << hataKodu << endl;
	}
	return 0;
}
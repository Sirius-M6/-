#include <iostream>
using namespace std;
int main() {
	for (int i = 0;i<=20 ; i++) {
		for(int a = 0; a <= 33;a++){
			for (int j = 0; j <= 100; j++) {
				if ((i+a+j) == 100 && (j / 3 + 3 * a + 5 * i) == 100 && j % 3 == 0) {
					cout << "Ð¡¼¦£¬Ä¸¼¦£¬¹«¼¦¸÷" << j << '\t' << a << '\t' << i << endl;
				
				}
			}
		}
		
	}
	return 0;
}
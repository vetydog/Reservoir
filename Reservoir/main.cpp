#define _CRT_SECURE_NO_WARNINGS
#include "Reservoir.h"
using namespace std;

int main() {
	int size;
	cout << "Wich size of Array do you will to have? \n";
	cout << "Enter size of mas: ";
	cin >> size;
	cout << endl;
	Reservoir* mas = new Reservoir[size];

	int capacity = size;
	int currentSize = 0;

	char choice;
	while (true) {

		cout << "------------Main------------\n";
		cout << "1.add objects to mas\n";
		cout << "2.delete object to mas\n";
		cout << "3.export to txt file\n";
		cout << "4.export to binare file\n";
		cout << "0.exit\n";
		cout << "Enter choice: " << endl;
		cin >> choice;


		if (choice == '1') {
			int countobj;
			cout << "How many objects do you want to add: ";
			cin >> countobj;

			if (currentSize + countobj > size) {
				cout << "Not enough space\n";
				continue;
			}

			for (int i = 0; i < countobj; i++) {
				char name[50], type[50];
				double w, l, md;

				cout << "Enter name: ";
				cin >> name;
				cout << "Enter width: ";
				cin >> w;
				cout << "Enter length: ";
				cin >> l;
				cout << "Enter maxDepth: ";
				cin >> md;
				cout << "Enter type: ";
				cin >> type;

				mas[currentSize].setName(name);
				mas[currentSize].setWidth(w);
				mas[currentSize].setLenght(l);
				mas[currentSize].setMaxDepth(md);
				mas[currentSize].setType(type);

				currentSize++;
			}
		}else if (choice == '2') {
	 int index;
	 cout << "Enter index to delete: ";
	 cin >> index;

	 if (index < 0 || index >= currentSize) {
		 cout << "Wrong index\n";
		 continue;
	 }

	 for (int i = index; i < currentSize - 1; i++) {
		 mas[i] = mas[i + 1];
	 }
	 currentSize--;
}
		else if (choice == '3') {
			FILE* myfile = fopen("reservoirs.txt", "w");

			if (myfile == NULL) {
				cout << "File error!\n";
				continue;
			}

			for (int i = 0; i < currentSize; i++) {
				fprintf(myfile, "%s %.2f %.2f %.2f %s\n",
					mas[i].getName(),
					mas[i].getWidth(),
					mas[i].getLenght(),
					mas[i].getMaxDepth(),
					mas[i].getType()
				);
			}

			fclose(myfile);
			cout << "Saved to TXT\n";
		}
   
		else if (choice == '4') {
			FILE* myfile = fopen("reservoirs.bin", "wb");

			if (myfile == NULL) {
				cout << "File error!\n";
				continue;
			}

			for (int i = 0; i < currentSize; i++) {

	
				int len = strlen(mas[i].getName());
				fwrite(&len, sizeof(int), 1, myfile);
				fwrite(mas[i].getName(), sizeof(char), len, myfile);


				double w = mas[i].getWidth();
				double l = mas[i].getLenght();
				double d = mas[i].getMaxDepth();

				fwrite(&w, sizeof(double), 1, myfile);
				fwrite(&l, sizeof(double), 1, myfile);
				fwrite(&d, sizeof(double), 1, myfile);

				len = strlen(mas[i].getType());
				fwrite(&len, sizeof(int), 1, myfile);
				fwrite(mas[i].getType(), sizeof(char), len, myfile);
			}

			fclose(myfile);
			cout << "Saved to BIN file\n";
		}
		else if (choice == '0') {
			cout << "Bye!" << endl;
			break;
		}

	}
}
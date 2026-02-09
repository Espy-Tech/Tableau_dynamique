#include<iostream>
using namespace std;

// CLASS

/*Определить массив целых чисел.Ввести его элементы.Найти сумму совершенных
элементов массива.
etant donner un tableau d'entier, donne ces elements et trouve la somme des elements parfaits
*/

/*bool parfait(int a) {
	int sumDiviseur = 0;

	for (int i = 1; i < a; i++) {
		if (a % i == 0) {
			sumDiviseur += i;
		}
	}

	return sumDiviseur == a;
}

int main() {
	int size;
	cout << "SIZE: "; //la taille de notre tableau;
	cin >> size;
	cout << endl;

	int* a = new int[size]; // la creation de tableau dynamique


	//saisi des elements;
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}

	int sum = 0;
	for (int i = 0; i < size; i++) {
		if (parfait(a[i])) {
			sum += a[i];
		}
	}

	cout << "La somme des elements parfaits de notre tableau est : " << sum;

	delete[] a;
	return 0;
}*/

/*2.Определить массив целых чисел. Ввести его элементы. Найти количество элементов,
больших среднего арифметического элементов массива.
Définissez un tableau d'entiers. Saisissez ses éléments. 
Trouvez le nombre d'éléments supérieurs à la moyenne arithmétique des éléments du tableau.*/
/*int main() {
	int size;
	cout << "SIZE: "; //la taille de notre tableau;
	cin >> size;
	cout << endl;

	int* a = new int[size]; // la creation de tableau dynamique

	int sumElement = 0;
	//saisi des elements;
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];

		sumElement += a[i];
	}

	int kol = 0;
	int moyenneArit = sumElement / size;
	cout << "La moyenne arithemetique est : " << moyenneArit << endl;


	for (int i = 0; i < size; i++) {
		if (a[i] > moyenneArit) {
			kol++;
		}
	}

	cout << "IL Y'A " << kol << " ELEMENT SUPERIEUR A LA MOYENNE ARITHEMETIQUE";

	delete[] a;
	return 0;
}*/

/*3. Определить массив целых чисел.Ввести его элементы.Найти количество элементов с
четной суммой цифр.*/
/*bool sumChiffre(int a) {
	int sumChiffre = 0;

	while (abs(a) > 0) {
		sumChiffre += a % 10;
		a /= 10;
	}
	return sumChiffre % 2 == 0;
}

int main() {
	int size;
	cout << "SIZE: "; //la taille de notre tableau;
	cin >> size;
	cout << endl;

	int* a = new int[size]; // la creation de tableau dynamique

	int kol = 0;
	//saisi des elements;
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];

		if (sumChiffre(a[i])) {
			kol++;
		}
	}

	cout << "LE NOMBRE D'ELEMENT A CHIFFRE PAIRE EST : " << kol;

	delete[] a;
	return 0;
}*/

/*4. Определить массив целых чисел. Ввести его элементы. Найти сумму элементов, в записи
которых встречается цифра 0.*/
/*bool chiffre0(int a) {
	int temp = abs(a);

	while (temp > 0) {
		if (temp % 10 == 0) {
			return true;
			break;
		}
		temp /= 10;
	}

	return false;
}
int main() {
	int size;
	cout << "SIZE: "; //la taille de notre tableau;
	cin >> size;
	cout << endl;

	int* a = new int[size]; // la creation de tableau dynamique


	//saisi des elements;
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}

	int sum = 0;
	for (int i = 0; i < size; i++) {
		if (chiffre0(a[i])) {
			sum += a[i];
		}
	}

	cout << "La somme des elements contenant le chiffre 0 est : " << sum;


	delete[] a;
	return 0;
}*/


//			HOME

/*1. Домашняя работа
Определить массив целых чисел. Ввести его элементы. Найти элемент с максимальной
суммой цифр.*/
/*int sumChiffre(int a) {
	int sum = 0;

	while (a > 0) {
		sum += a % 10;
		a /= 10;
	}

	return sum;
}

int main() {
	int size;
	cout << "Input size : ";
	cin >> size;

	int* a = new int [size];

	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}

	int max = INT_MIN;
	int elementMax;

	for (int i = 0; i < size; i++) {

		if (sumChiffre(a[i]) > max) {
			elementMax = a[i];
			max = sumChiffre(a[i]);
		}
	}

	cout << "L'element avec le max de chiffre est " << elementMax;


	delete[] a;
	return 0;
}*/


/*2. Определить массив целых чисел. Ввести его элементы. Если массив убывающий, то
заменить положительные элементы на 0. Иначе заменить отрицательные их модулями.
*/
/*int main() {
	int size;
	cout << "SIZE: ";
	cin >> size;

	int* a = new int[size];

	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}


	bool decroissant = true;
	for (int i = 0; i < size-1; i++) {
		if (a[i] <= a[i + 1]) {
			decroissant = false;
			break;
		}
	}

	if (decroissant) {
		cout << "Le tableau est decroissante alors les elements positives en 0 " << endl;
		for (int i = 0; i < size; i++) {
			if (a[i] > 0) {
				a[i] = 0;
			}

			cout << a[i];
		}
	}

	else {
		cout << "Le tableau est croissante alors les elements negative par leurs module " << endl;
		for (int i = 0; i < size; i++) {
			if (a[i] < 0) {
				a[i] = abs(a[i]);
			}
			cout << a[i];
		}
	}

	
	delete[] a;
	return 0;
}*/


/*3. Определить массив целых чисел. Ввести его элементы. Если в массиве более 2-х простых
чисел, то увеличить четные элементы вдвое. Иначе уменьшить двузначные на 3*/
/*
//fonction prime
bool prime(int a) {
	if (a <= 1) return false;
	if (a == 2) return true;
	if (a % 2 == 0) return false;

	for (int i = 3; i <= sqrt(a); i += 2) {
		if (a % i == 0) {
			return false;
		}
	}

	return true;
}

//fonction 2 chiffres
bool contient2Chiffre(int n) {
	int temp = abs(n);
	return (temp >= 10 && temp <= 99);
}



int main() {
	int size;
	cout << "SIZE: ";
	cin >> size;

	int* a = new int[size]; //Declaration du tableau dynamique avec les pointeurs


	//saisie des elements du tableau
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}

	int numberPrime = 0;
	bool twoPrime = false;


	//prime
	for (int i = 0; i < size; i++) {
		if (prime(a[i])) {
			numberPrime++;
		}
		if (numberPrime > 2) {
			twoPrime = true;
			break;
		}
	}


	//resultat en fonction des conditions
	if (twoPrime) {
		cout << "Il y'a plus de 2 de nombre premier" << endl;

		for (int i = 0; i < size; i++) {
			if (a[i] % 2 == 0) {
				a[i] += 2;
			}
			cout << a[i] << " ";
		}
	}

	else {
		cout << "Il y'a moins de 2 de nombre premier" << endl;

		for (int i = 0; i < size; i++) {
			if (contient2Chiffre(a[i])) {
				a[i]-=3;
			}
			cout << a[i] << " ";
		}
	}


	cout<<endl;
	delete[] a;
	return 0;
}*/

/*4. Определить массив целых чисел. Ввести его элементы. Если в массиве есть несколько
элементов, равных максимальному, то найти сумму кратных 3-м элементов. Иначе
количество четных.

Définissez un tableau d'entiers. Saisissez ses éléments. Si le tableau contient des multiples de l'élément maximal, 
calculez la somme des multiples de 3. Sinon, déterminez le nombre d'éléments pairs.*/

/*
int main() {
	int size;
	cout << "SIZE: ";
	cin >> size;

	int* a = new int[size]; //Declaration du tableau dynamique avec les pointeurs

	//saisie des elements du tableau
	for (int i = 0; i < size; i++) {
		cout << "A[" << i << "] : ";
		cin >> a[i];
	}

	//max
	int max = a[0];
	for (int i = 0; i < size;i++) {
		if (a[i] > max) max = a[i];
	}

	//multiple de 3
	bool estMultipleMax = false;

	for (int i = 0; i < size; i++) {

		if (a[i]!=max && a[i] % max == 0) {
			estMultipleMax = true;
			break;
		}
	}


	if (estMultipleMax) {

		cout << "Le tableau contient des multiples de max\tLa somme des elements multiple de 3: " << endl;
		int sumElementX3 = 0;

		for (int i = 0; i < size; i++) {
			if (a[i] % 3 == 0) {
				sumElementX3 += a[i];
			}
		}

		cout << sumElementX3;
	}
	else {
		cout << "Le nombre d'element paire: " << endl;
		int countPaire = 0;
		for (int i = 0; i < size; i++) {
			if (a[i] % 2 == 0) {
				countPaire++;
			}
		}
		cout << countPaire;

	}


	cout << endl;
	delete[] a;   // liberer la memoire
	return 0;
}
*/

//                 FIN


#include <iostream>
#include <string>
#include <windows.h>
#include <limits>
#include <vector>
#include <cstdlib>

using namespace std;

//Прототипы
void startPalindrom();
void Password();
void stringSizeInput();
void startCipher();
void randomName();
void search();


void startPassword();


void do_work(int num) {
    switch (num) {
        case 1: startPalindrom(); break;
        case 2: Password(); break;
        case 3: stringSizeInput(); break;
        case 4: startCipher(); break;
        case 5: randomName(); break;
        case 6: search(); break;
    }
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);


    int num;

    cout << "1.Палинднром" << endl << "2.Пароль" << endl << "3.Длина строки" << endl << "4.Расшифровка" << endl <<
            "5.Рандомные имена" << endl << "6.Поиск" << endl << "Выбери задание: " << endl;
    cin >> num;

    do_work(num);

    return 0;
}



bool palindrom(const string& str) {
    string cleanedStr;
    string acceptableСharacters = "abcdefghijklmnopqrstuvwxyzабвгдеёжзийклмнопрстуфхцчшщъыьэюя";


    for (char c : str) {
        char lowerC = tolower(c);
        if (acceptableСharacters.find(lowerC) != string::npos) {
            cleanedStr += lowerC;
        }
    }

    int left = 0;
    int right = cleanedStr.length() - 1;

    while (left < right) {
        if (cleanedStr[left] != cleanedStr[right]) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}

void startPalindrom() {
    string input;
    cin.ignore();
    cout << "Введите строку для проверки на палиндром: ";
    getline(cin, input);

    if (palindrom(input)) {
        cout << "Данная строка является палиндромом" << endl;
    } else {
        cout << "Данная строка не является палиндромом" << endl;
    }
}



bool checkPassword(const string& str) {
    int countBig, countSmall, countNum, countOther;
    countBig = countSmall = countNum = countOther = 0;

    if (str.size() < 9 || str.size() > 13) {
        return false;
    }

    for (char c : str) {
        if (c < 33 || c > 126) {
            return false;
        }

        if (c != tolower(c)) if (countBig == 0) countBig++;
        if (c != toupper(c)) if (countSmall == 0) countSmall++;
        if (isdigit(c)) if (countNum == 0) countNum++;
        if (ispunct(c)) if (countOther == 0) countOther++;
    }

    if (countBig + countSmall + countNum + countOther < 3) return false;

    return true;
}

void Password() {
    string input;
    cin.ignore();
    cout << "Задайте пароль: ";
    cin >> input;

    if (checkPassword(input)) cout << "Пароль подходит" << endl;
    else cout << "Пароль не подходит" << endl;
}



int stringLength(const char* str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}




void stringSizeInput() {
    cin.ignore();

    const int bufferSize = 100;
    char* string = new char[bufferSize];

    cout << "Введите строку: ";
    cin.getline(string, bufferSize);

    int length = stringLength(string);
    cout << "Длина введенной строки: " << length << endl;

}


char* Cipher(char* str, int code) {
    int lengthStr = stringLength(str);

    char* newStr = new char[lengthStr + 1];
    newStr[lengthStr] = '\0';

    for (int i = 0; i < lengthStr; i++) {

        if (int(str[i]) >= 97 && int(str[i]) <= 122) {
            newStr[i] = char(int(str[i]) + code);
        }

        else if (int(str[i]) >= 65 && int(str[i]) <= 90) {
            newStr[i] = char(int(str[i]) + code);
        }

        else {
            newStr[i] = str[i];
        }
    }
    return newStr;
}




void startCipher() {
    int num;

    cout << "Выберите, что нужно сделать, зашифровать (1) или дешифровать(2): "<< endl;
    cin >>num;

    switch(num) {
        case 1: {


            int code = 0;

            const int bufferSize = 100;
            char* string = new char[bufferSize];

            cout <<"Введите N для сдвига: ";
            cin >> code;

            cin.ignore();

            cout << "Введите строку, которую нужно зашифровать: ";
            cin.getline(string, bufferSize);


            cout << Cipher(string, code) << endl;
        }
            break;

        case 2: {


            int code = 0;

            const int bufferSize = 100;
            char* string = new char[bufferSize];

            cout <<"Введите N для сдвига: ";
            cin >> code;

            cin.ignore();

            cout << "Введите строку, которую нужно зашифровать: ";
            cin.getline(string, bufferSize);


            cout << Cipher(string, -code) << endl;
        }

            break;
    }

}



void randomName() {
    int count;
    cout << "Введите количество людей: ";
    cin >> count;

    vector<string> names = {"Александр", "Михаил", "Дмитрий", "Андрей", "Сергей",
                           "Алексей", "Иван", "Максим", "Владимир", "Павел",
                           "Екатерина", "Мария", "Анна", "Ольга", "Елена",
                           "Наталья", "Ирина", "Светлана", "Татьяна", "Юлия"};


    vector<string> surnames = {"Иванов", "Петров", "Сидоров", "Кузнецов", "Попов",
                              "Васильев", "Смирнов", "Новиков", "Федоров", "Морозов",
                              "Волков", "Алексеев", "Лебедев", "Семенов", "Егоров",
                              "Павлов", "Козлов", "Степанов", "Николаев", "Орлов"};


    for (int i = 0; i < count; i++) {
        int nameIndex = rand() % names.size();
        int surnameIndex = rand() % surnames.size();


        cout << names[nameIndex] << " " << surnames[surnameIndex] << endl;
    }
}

void search() {
    int n;
    cout << "Введите количество строк: ";
    cin >> n;
    cin.ignore();

    vector<string> data;
    string line;

    cout << "Введите " << n << " строк с данными:" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, line);
        data.push_back(line);
    }

    string search;
    cout << "Введите поисковую строку: ";
    getline(cin, search);

    cout << "\nРезультаты поиска:" << endl;
    cout << "------------------" << endl;

    bool found = false;
    for (int i = 0; i < n; i++) {
        // Ищем подстроку в каждой строке
        if (data[i].find(search) != string::npos) {
            cout << data[i] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Ничего не найдено." << endl;
    }

}





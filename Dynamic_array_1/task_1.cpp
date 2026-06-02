//#include <iostream>
//using namespace std;
//
//void set_arr(int* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        arr[i] = rand() % 101 - 50;
//    }
//}
//
//void print_arr(int* arr, int size) {
//    cout << "SIZE: " << size << '\n';
//    cout << string(50, '-') << "\n";
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
//    }
//    cout << "\n" << string(50, '-') << "\n";
//}
//
//int* add_end(int* arr, int* size, int num) {
//    int* p = new int[*size + 1];
//    for (int i = 0; i < *size; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    p[*size] = num;
//
//
//    delete[] arr;
//    arr = nullptr;
//    (*size)++;
//
//    return p;
//}
//
//int* add_begin(int* arr, int* size, int num) {
//    int* p = new int[*size + 1];
//
//    for (int i = 1; i < *size + 1; i++)
//    {
//        p[i] = arr[i - 1];
//    }
//
//    *p = num;
//
//    delete[] arr;
//    arr = nullptr;
//
//    (*size)++;
//
//    return p;
//
//}
//
//int* add_position(int* arr, int* size, int pos, int num) {
//    int* p = new int[*size + 1];
//    for (int i = 0; i < pos; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    p[pos] = num;
//
//    for (int i = pos + 1; i < *size + 1; i++)
//    {
//        p[i] = arr[i - 1];
//    }
//
//    delete[] arr;
//    arr = nullptr;
//
//    (*size)++;
//
//    return p;
//}
//
//int* delete_end(int* arr, int* size) {
//    int* p = new int[*size - 1];
//    for (int i = 0; i < *size - 1; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    delete[] arr;
//    arr = nullptr;
//    (*size)--;
//
//    return p;
//}
//
//int* delete_begin(int* arr, int* size) {
//    int* p = new int[*size - 1];
//    for (int i = 1; i < *size; i++)
//    {
//        p[i - 1] = arr[i];
//    }
//
//    delete[] arr;
//    arr = nullptr;
//    (*size)--;
//
//    return p;
//}
//
//int* delete_position(int* arr, int* size, int pos) {
//    int* p = new int[*size - 1];
//    for (int i = 0; i < pos; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    for (int i = pos; i < *size - 1; i++)
//    {
//        p[i] = arr[i + 1];
//    }
//
//    delete[] arr;
//    arr = nullptr;
//    (*size)--;
//
//    return p;
//}
//
//int find_position(int* arr, int size, int num) {
//    for (int i = 0; i < size; i++)
//    {
//        if (arr[i] == num)
//            return i;
//    }
//    return -1;
//}
//
//int* delete_search_number(int* arr, int* size, int num) {
//    int pos = find_position(arr, *size, num);
//
//    if (pos != -1)
//        return delete_position(arr, size, pos);
//
//    return arr;
//}
//
//int* delete_block(int* arr, int* size, int pos, int count) {
//    for (int i = 0; i < count; i++)
//    {
//        arr = delete_position(arr, size, pos);
//    }
//    return arr;
//}
//
//int* delete_all(int* arr, int* size) {
//    *size = 0;
//    delete[] arr;
//    arr = nullptr;
//    return arr;
//}
//
//void replace_element(int* arr, int* size, int f_number, int r_number) {
//    int i = find_position(arr, *size, f_number);
//    arr[i] = r_number;
//}
//
//void replace_el_to_pos(int* arr, int* size, int pos, int number) {
//    if (pos < *size && pos >= 0) {
//        arr[pos] = number;
//    }
//}
//
//bool even_number(int number) {
//    if (number % 2 == 0) {
//        return true;
//    }
//    return false;
//}
//
//int* del_even_el(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (!even_number(i)) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//int* del_odd_el(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (even_number(i)) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//int* del_even_num(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (!even_number(arr[i])) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//bool simple_number(int number) {
//    if (number < 0) {
//        return false;
//    }
//    int count = 0;
//    for (int i = 1; i <= number; i++) {
//        if (number % i == 0) {
//            count++;
//        }
//    }
//    if (count > 2) {
//        return false;
//    }
//    else {
//        return true;
//    }
//}
//
//int* del_simple_num(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (!simple_number(arr[i])) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//bool neg_number(int number) {
//    if (number < 0) {
//        return true;
//    }
//    else {
//        return false;
//    }
//}
//
//int* del_neg_num(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (!neg_number(arr[i])) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//bool zero_number(int number) {
//    if (number == 0) {
//        return true;
//    }
//    else {
//        return false;
//    }
//}
//
//int* del_zero_num(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = 0; i < *size; i++) {
//        if (!zero_number(arr[i])) {
//            arr2 = add_end(arr2, &size2, arr[i]);
//        }
//    }
//    *size = size2;
//    return arr2;
//}
//
//int* reverse_arr(int* arr, int* size) {
//    int size2 = 0;
//    int* arr2 = new int[size2];
//    for (int i = *size - 1; i >= 0; i--) {
//        arr2 = add_end(arr2, &size2, arr[i]);
//    }
//    *size = size2;
//    return arr2;
//}
//
//int menu() {
//    int choice;
//    cout << "0 - EXIT\n";
//    cout << "1 - ADD END\n";
//    cout << "2 - ADD BEGIN\n";
//    cout << "3 - ADD POSITION\n";
//    cout << "4 - DELETE END\n";
//    cout << "5 - DELETE BEGIN\n";
//    cout << "6 - DELETE POSITION\n";
//    cout << "7 - DELETE BLOCK\n";
//    cout << "8 - DELETE SEARCH NUMBER\n";
//    cout << "9 - DELETE ALL\n";
//    cout << "10 - REPLACE ELEMENT\n";
//    cout << "11 - REPLACE ELEMENT TO ITS POSITION\n";
//    cout << "12 - DELETE ALL EVEN INDEXES\n";
//    cout << "13 - DELETE ALL ODD INDEXES\n";
//    cout << "14 - DELETE ALL EVEN NUMBERS\n";
//    cout << "15 - DELETE ALL SIMPLE NUMBERS\n";
//    cout << "16 - DELETE ALL NEGATIVE NUMBERS\n";
//    cout << "17 - DELETE ALL ZERO NUMBERS\n";
//    cout << "18 - REVERSE ARRAY\n";
//
//    cout << "Enter choice: ";
//    cin >> choice;
//
//    return choice;
//}
//
//
//
//int main()
//{
//    srand(time(NULL));
//
//    int size;
//    cout << "Enter size: ";
//    cin >> size;
//
//    int* arr = new int[size];
//    set_arr(arr, size);
//
//    int num, pos, count, f_number, r_number;
//    do {
//        system("cls");
//        print_arr(arr, size);
//
//        int choice = menu();
//
//        if (!choice) break;
//
//        switch (choice) {
//        case 1:
//            cout << "Enter number: ";
//            cin >> num;
//            arr = add_end(arr, &size, num);
//            break;
//        case 2:
//            cout << "Enter number: ";
//            cin >> num;
//            arr = add_begin(arr, &size, num);
//            break;
//        case 3:
//            cout << "Enter position: ";
//            cin >> pos;
//            cout << "Enter number: ";
//            cin >> num;
//            arr = add_position(arr, &size, pos, num);
//            break;
//        case 4:
//            arr = delete_end(arr, &size);
//            break;
//        case 5:
//            arr = delete_begin(arr, &size);
//            break;
//        case 6:
//            cout << "Enter position: ";
//            cin >> pos;
//            arr = delete_position(arr, &size, pos);
//            break;
//        case 7:
//            cout << "Enter position: ";
//            cin >> pos;
//            cout << "Enter count: ";
//            cin >> count;
//            arr = delete_block(arr, &size, pos, count);
//            break;
//        case 8:
//            cout << "Enter number: ";
//            cin >> num;
//            arr = delete_search_number(arr, &size, num);
//            break;
//        case 9:
//            arr = delete_all(arr, &size);
//            break;
//        case 10:
//            cout << "Enter old number: ";
//            cin >> f_number;
//            cout << "Enter new number: ";
//            cin >> r_number;
//            replace_element(arr, &size, f_number, r_number);
//            break;
//        case 11:
//            cout << "Enter number: ";
//            cin >> num;
//            cout << "Enter pos: ";
//            cin >> pos;
//            replace_el_to_pos( arr, &size, pos, num);
//            break;
//        case 12:
//            arr = del_even_el(arr, &size);
//            break;
//        case 13:
//            arr = del_odd_el(arr, &size);
//            break;
//        case 14:
//            arr = del_even_num(arr, &size);
//            break;
//        case 15:
//            arr = del_simple_num(arr, &size);
//            break;
//        case 16:
//            arr = del_neg_num(arr, &size);
//            break;
//        case 17:
//            arr = del_zero_num(arr, &size);
//            break;
//        case 18:
//            arr = reverse_arr(arr, &size);
//            break;
//        }
//    } while (true);
//
//    delete[] arr;
//    arr = nullptr;
//}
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
//bool hasNumber(int number, int* A, int* m) {
//    for (int i = 0; i < *m; i++) {
//        if (number == A[i]) {
//            return true;
//        }
//    }
//    return false;
//}
//
//int* common_numbers(int* A, int* B, int* m, int* n, int* size) {
//    int* C = new int[*size];
//
//    for (int i = 0; i < *m; i++) {
//        for (int j = 0; j < *n; j++) {
//            if (A[i] == B[j] && !hasNumber(A[i], C, size)) {
//                C = add_end(C, size, A[i]);
//            }
//        }
//    }
//    return C;
//}
//
//int main()
//{
//    srand(time(NULL));
//
//    int m, n;
//    cout << "Enter size m: ";
//    cin >> m;
//    cout << "Enter size n: ";
//    cin >> n;
//
//    int size = 0;
//
//    int* A = new int[m];
//    set_arr(A, m);
//
//    int* B = new int[n];
//    set_arr(B, n);
//
//    int* C = common_numbers(A, B, &m, &n, &size);
//    print_arr(A, m);
//    print_arr(B, n);
//    print_arr(C, size);
//}
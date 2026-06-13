#include <iostream>
using namespace std;

//1
//const int N = 3;
//
//void init(int arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N; j++)
//            cin >> arr[i][j];
//}
//
//void init(double arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N; j++)
//            cin >> arr[i][j];
//}
//
//void init(char arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N; j++)
//            cin >> arr[i][j];
//}
//
//void print(int arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//    {
//        for (int j = 0; j < N; j++)
//            cout << arr[i][j] << "\t";
//        cout << endl;
//    }
//}
//
//void print(double arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//    {
//        for (int j = 0; j < N; j++)
//            cout << arr[i][j] << "\t";
//        cout << endl;
//    }
//}
//
//void print(char arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//    {
//        for (int j = 0; j < N; j++)
//            cout << arr[i][j] << "\t";
//        cout << endl;
//    }
//}
//
//void findMinMax(int arr[N][N], int& min, int& max)
//{
//    min = max = arr[0][0];
//
//    for (int i = 1; i < N; i++)
//    {
//        if (arr[i][i] < min)
//            min = arr[i][i];
//
//        if (arr[i][i] > max)
//            max = arr[i][i];
//    }
//}
//
//void findMinMax(double arr[N][N], double& min, double& max)
//{
//    min = max = arr[0][0];
//
//    for (int i = 1; i < N; i++)
//    {
//        if (arr[i][i] < min)
//            min = arr[i][i];
//
//        if (arr[i][i] > max)
//            max = arr[i][i];
//    }
//}
//
//void findMinMax(char arr[N][N], char& min, char& max)
//{
//    min = max = arr[0][0];
//
//    for (int i = 1; i < N; i++)
//    {
//        if (arr[i][i] < min)
//            min = arr[i][i];
//
//        if (arr[i][i] > max)
//            max = arr[i][i];
//    }
//}
//
//void sortRows(int arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N - 1; j++)
//            for (int k = 0; k < N - j - 1; k++)
//                if (arr[i][k] > arr[i][k + 1])
//                    swap(arr[i][k], arr[i][k + 1]);
//}
//
//void sortRows(double arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N - 1; j++)
//            for (int k = 0; k < N - j - 1; k++)
//                if (arr[i][k] > arr[i][k + 1])
//                    swap(arr[i][k], arr[i][k + 1]);
//}
//
//void sortRows(char arr[N][N])
//{
//    for (int i = 0; i < N; i++)
//        for (int j = 0; j < N - 1; j++)
//            for (int k = 0; k < N - j - 1; k++)
//                if (arr[i][k] > arr[i][k + 1])
//                    swap(arr[i][k], arr[i][k + 1]);
//}
//
//int main()
//{
//    int arr[N][N];
//
//    cout << "Enter the elements of matrix: \n";
//    init(arr);
//
//    cout << "\nMatrix:\n";
//    print(arr);
//
//    int min, max;
//    findMinMax(arr, min, max);
//
//    cout << "\nThe smallest element of the main diagonal: " << min << endl;
//    cout << "The biggest element of the main diagonal: " << max << endl;
//
//    sortRows(arr);
//
//    cout << "\nMatrix after row sorting:\n";
//    print(arr);
//
//    return 0;
//}

//2

//int gcd(int a, int b)
//{
//    if (b == 0)
//        return a;
//
//    return gcd(b, a % b);
//}
//
//int main()
//{
//    int a, b;
//
//    cout << "Enter two integers: ";
//    cin >> a >> b;
//
//    cout << "GCD = " << gcd(a, b);
//
//    return 0;
//}
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah elemen array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Masukkan elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cout << "Masukkan nilai target: ";
    cin >> target;

    cout << "\nSubarray dengan jumlah = " << target << ":\n";

    bool found = false;

    // cek semua subarray
    for (int start = 0; start < n; start++) {
        int sum = 0;
        for (int end = start; end < n; end++) {
            sum += arr[end];

            if (sum == target) {
                found = true;
                cout << "{ ";
                for (int k = start; k <= end; k++) {
                    cout << arr[k] << " ";
                }
                cout << "}\n";
            }
        }
    }

    if (!found) {
        cout << "Tidak ada subarray yang jumlahnya " << target << endl;
    }

    return 0;
}

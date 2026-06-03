#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Fungsi untuk menghitung kemunculan suatu nilai dalam range
int countInRange(const vector<int>& nums, int num, int low, int high) {
    int count = 0;
    for (int i = low; i <= high; i++) {
        if (nums[i] == num) {
            count++;
        }
    }
    return count;
}

// Fungsi utama divide and conquer
int majorityElementRec(const vector<int>& nums, int low, int high) {
    // Base case: single element
    if (low == high) {
        return nums[low];
    }
    
    // Divide: bagi array menjadi dua
    int mid = (low + high) / 2;
    int left = majorityElementRec(nums, low, mid);
    int right = majorityElementRec(nums, mid + 1, high);
    
    // Jika kedua bagian setuju
    if (left == right) {
        return left;
    }
    
    // Hitung kemunculan masing-masing kandidat
    int leftCount = countInRange(nums, left, low, high);
    int rightCount = countInRange(nums, right, low, high);
    
    return leftCount > rightCount ? left : right;
}

// Fungsi wrapper untuk memverifikasi
int majorityElement(vector<int>& nums) {
    int candidate = majorityElementRec(nums, 0, nums.size() - 1);
    int count = countInRange(nums, candidate, 0, nums.size() - 1);
    return count > nums.size() / 2 ? candidate : -1;
}

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    int result = majorityElement(nums);
    if (result != -1) {
        cout << "Majority element: " << result << endl;
    } else {
        cout << "No majority element" << endl;
    }
    return 0;
}
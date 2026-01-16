//合并两个有序数组
void merge(int *nums1, int nums1Size, int m, int *nums2, int nums2Size, int n)
{
    int p = m - 1;     // p 指向 nums1[m - 1]
    int q = n - 1;     // q 指向 nums2[n - 1]
    int k = m + n - 1; // k 指向 nums1[m + n - 1]

    //  nums1、nums2 其中一个未遍历完，不断比较 nums1[p] 和 nums1[q]，更新 nums[k]
    while (p >= 0 && q >= 0)
    {
        nums1[k--] = nums1[p] > nums2[q] ? nums1[p--] : nums2[q--];
    }
    // 若 n > m，nums1 遍历完成，将 nums2 中尚未遍历完的元素拷贝到 nums1 中
    while (q >= 0)
    {
        nums1[k--] = nums2[q--];
    }
}
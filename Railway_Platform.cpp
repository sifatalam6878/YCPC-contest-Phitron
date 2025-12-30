#include<bits/stdc++.h>
using namespace std;
long long merge(vector<int>& arr, int left, int mid, int right)
{
    vector<int> tmp;
    int i = left;
    int j = mid+1;
    long long cnt = 0;

    while(i<=mid && j<= right)
    {
        if(arr[i] >= arr[j])
        {
            cnt += (mid - i + 1);
            tmp.push_back(arr[j]);
            j++;
        }
        else
        {
            tmp.push_back(arr[i]);
            i++;
        }
    }

    while(i<= mid)
    {
        tmp.push_back(arr[i]);
        i++;
    }
    while(j<= right)
    {
        tmp.push_back(arr[j]);
        j++;
    }
    for(int k =0;k<tmp.size();k++)
    {
        arr[left + k]=tmp[k];
    }

    return cnt;
}
long long mergesort(vector<int>& arr, int left, int right)
{
    long long cnt = 0;
    if(left < right)
    {
        int mid = left + (right - left) / 2;

        cnt += mergesort(arr, left, mid);

        cnt += mergesort(arr, mid + 1, right);

        cnt += merge(arr, left, mid, right);
    }

    return cnt;
}
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        vector<int> tmp = a;
        long long res = mergesort(tmp, 0, n - 1);
        cout << res << endl;
    }
    return 0;
}

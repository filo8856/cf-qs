#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
class dsu
{
    public:
    vector<int> parent,size;

    dsu(int n)
    {
        parent.resize(n);
        size.resize(n,1);
        for(int i=0;i<n;i++)
        parent[i]=i;
    }

    int find(int x)
    {
        if(parent[x]!=x)
        parent[x]=find(parent[x]);

        return parent[x];
    }
    void union_s(int a,int b)
    {
        a=find(a);
        b=find(b);

        if(a!=b)
        {
            if(size[a]<size[b])
            swap(a,b);

            parent[b]=a;
            size[a]+=size[b];
        }
    }
};
class Solution {
public:
    long long solve(int n, std::vector<long long>& a, int m, std::vector<std::vector<int>>& b) {
        dsu d(n);
        for(auto &x:b)
        d.union_s(x[0]-1,x[1]-1);
        map<int,vector<int>> mp;
        int i;
        for(i=0;i<n;i++)
        mp[d.find(i)].push_back(i);

        ll sum=0;
        for(auto &[u,v]:mp)
        {
            vector<ll> t;
            int c=0; 
            for(auto x:v)
            {
                t.push_back(a[x]);
                if(x%2==0)
                c++;
            }
            sort(t.rbegin(),t.rend());
            for(auto x:t)
            {
                if(c)
                {
                    sum+=x;
                    c--;
                }
                else
                sum-=x;
            }
        }
        return sum;
    }
};

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int N;
        std::cin >> N;
        std::vector<long long> A(N);
        for (int i = 0; i < N; ++i) {
            std::cin >> A[i];
        }

        int M;
        std::cin >> M;
        std::vector<std::vector<int>> B(M, std::vector<int>(2));
        for (int i = 0; i < M; ++i) {
            std::cin >> B[i][0] >> B[i][1];
        }

        Solution solution;
        long long result = solution.solve(N, A, M, B);
        std::cout << result << std::endl;
    }
    return 0;
}
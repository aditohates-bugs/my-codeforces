#include <bits/stdc++.h>
#include <vector>

/*
bool check(std::vector<int> &mons, int c)
{
    int size = mons.size();
    bool alGud = true;
    if (size == 0)
    {
        return alGud;
    }
    for (auto pos : mons)
    {
        if (pos <= c)
        {
            alGud = false;
            break;
        }
    }
    return alGud;
}

int increase(std::vector<long long> &mons, long long c, long long k)
{
}
int main()
{
    int t;
    std::cin >> t;
    std::vector<int> ans;
    for (int i = 0; i < t; i++)
    {
        int n, c, k;
        std::cin >> n >> c >> k;
        std::vector<int> mons;
        for (int j = 0; j < n; j++)
        {
            int x;
            std::cin >> x;
            if (x <= c)
            {
                int y = k;
                while (c < (x + y))
                {
                    y = y / 2;
                }
                k = k - y;
            }
            else
            {
                mons.push_back(x);
            }
        }
        bool albiGer = true;

        while (albiGer)
        {
            for (int j = 0; j < mons.size(); j++)
            {
                if (mons[j] <= c)
                {
                    int y = k;
                    while (c < (mons[j] + y))
                    {
                        y = y / 2;
                    }
                    k = k - y;
                }

                albiGer = !check(mons, c, k);
            }
        }
        for (int i = 0; i < ans.size(); i++)
        {
            std::cout << ans[i] << "\n";
        }
    }
}
*/

int main()
{
    int t;
    std::cin >> t;
    std::vector<long long> ans;
    for (int i = 0; i < t; i++)
    {
        int n, k;
        long long c;
        std::cin >> n >> c >> k;
        std::vector<int> mons;
        for (int j = 0; j < n; j++)
        {
            int x;
            std::cin >> x;
            mons.push_back(x);
        }
        sort(mons.begin(), mons.end());
        bool early_d = false;
        for (int j = 0; j < n; j++)
        {
            if (mons[j] > c)

            {
                early_d = true;
                ans.push_back(c);
                break;
            }
            int flops = std::min((long long)k, c - mons[j]);
            k -= flops;
            c += (flops + mons[j]);
        }
        if (!early_d)
        {
            ans.push_back(c);
        }
    }

    for (int i = 0; i < ans.size(); i++)
    {
        std::cout << ans[i] << "\n";
    }
}

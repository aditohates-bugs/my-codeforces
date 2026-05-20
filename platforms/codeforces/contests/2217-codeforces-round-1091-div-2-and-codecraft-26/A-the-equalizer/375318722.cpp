#include <bits/stdc++.h>

int main()
{
    int t;
    std::cin >> t;
    std::vector<std::string> ans;
    for (int i = 0; i < t; i++)
    {
        int n, k;
        std::cin >> n >> k;
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            int x;
            std::cin >> x;
            sum += x;
        }
        if ((sum % 2) == 1)
        {
            ans.push_back("YES");
        }
        else if (((n * k) % 2) == 0)
        {
            ans.push_back("YES");
        }
        else
        {
            ans.push_back("NO");
        }
    }
    for (int i = 0; i < ans.size(); i++)
    {
        std::cout << ans[i] << "\n";
    }
}

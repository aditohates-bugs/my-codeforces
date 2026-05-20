#include <bits/stdc++.h>
#include <vector>

int main()
{
    int t;
    std::cin >> t;
    std::vector<std::string> ans;
    for (int i = 0; i < t; i++)
    {
        int x;
        std::cin >> x;
        std::string perm = "";
        for (int i = x; i > 0; i--)
        {
            perm += std::to_string(i) + " ";
        }
        ans.push_back(perm);
    }
    for (int i = 0; i < ans.size(); i++)
    {
        std::cout << ans[i] << "\n";
    }
}

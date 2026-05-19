#include <bits/stdc++.h>
#include <vector>

int main()
{
    int n;
    std::cin >> n;
    std::vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        int x;
        std::cin >> x;
        int y = x;
        ans.push_back(y);
    }
    for (int i = 0; i < n; i++)
    {
        std::cout << ans[i] << "\n";
    }
}

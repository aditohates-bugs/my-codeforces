
#include <bits/stdc++.h>
#include <vector>

int main()
{
    int x;
    std::cin >> x;
    std::vector<int> ans;
    for (int i = 0; i < x; i++)
    {
        int max_sum = 0;
        int bmax = 0;
        for (int j = 0; j < 7; j++)
        {
            int y;
            std::cin >> y;
            if (j == 0)
            {
                bmax = y;
            }
            else if (y > bmax)
            {
                max_sum += (-1 * bmax);
                bmax = y;
            }
            else
            {
                max_sum += (-1 * y);
            }
        }

        max_sum += bmax;
        ans.push_back(max_sum);
    }
    for (int k = 0; k < x; k++)
    {
        std::cout << ans[k] << "\n";
    }
}

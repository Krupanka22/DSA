class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> temp(n + 1, 0);


        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {

                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                temp[left]++;
                temp[right + 1]--;
            }
        }


        for(int i = 1; i < n; i++) {
            temp[i] += temp[i - 1];
        }


        int ans = 0;
        int i = 0;

        while(i < n) {

            if(temp[i] > 0) {
                i++;
                continue;
            }

            int j = i;

            while(j < n && temp[j] == 0) {
                j++;
            }

            int length = j - i;

            ans += (length + 2) / 3;

            i = j;
        }

        return ans;
    }
};
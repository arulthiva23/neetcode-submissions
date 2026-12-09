class Solution {
public:
    bool checkInclusion(string s1, string s2) {
    if (s1.size()> s2.size()) return false;

    vector<int> s1_arr(26,0);

    for (int i=0; i<static_cast<int>(s1.size()); i++){
        int c1 = s1[i] - 'a';
        s1_arr[c1] += 1;
    }
    vector<int> s2_arr(26,0);

    int left =0;
    for (int right = 0; right <s2.size() ;right++){
        int c2 = s2[right]-'a';
        s2_arr[c2] +=1;

        if (right - left + 1 > static_cast<int>(s1.size())){
            s2_arr[s2[left]-'a'] -=1;
            left +=1;
        }
        
        if (s1_arr == s2_arr){
            return true;
        }
    }
    return false;

    }
};

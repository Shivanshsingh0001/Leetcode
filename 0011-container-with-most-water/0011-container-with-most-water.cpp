class Solution {
public:
    int maxArea(vector<int>& h) {
        int n=h.size();
        int i=0,j=n-1;
        int ma=0;
        while(i<j){
            int w=j-i;
            int hei=min(h[i],h[j]);
            ma=max(ma,w*hei);
            if(h[i]<=h[j]){i++;}
            else{j--;}
        }
        return ma;
    }
};
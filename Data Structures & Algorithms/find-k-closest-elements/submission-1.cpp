class Solution {
public:

    struct Comp{
        int x;
        Comp(int target) : x(target) {} 

        bool operator()(int a, int b) const{
            int distA = abs(a - x);
            int distB = abs(b - x);

            if(distA == distB){
                return a > b;
            }

            return distA > distB;
        }
    }; 
    
    
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<int, vector<int>, Comp> pq{Comp(x)};

        vector<int> result;

        for(int& t : arr){
            pq.push(t);
        }

        for(int i = 0; i < k; ++i){
            result.push_back(pq.top());
            pq.pop();
        }

        sort(result.begin(), result.end());

        return result;
    }
};
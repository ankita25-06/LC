class Solution {
    struct DSU{
        unordered_map<int,int> parent,rank;

        int find(int x){
            if(!parent.count(x)){
                parent[x] = x;
                rank[x]=0;
            }
            if(parent[x] != x){
                parent[x]=find(parent[x]);
            }

            return parent[x];
        }

        bool unite(int a,int b){
            int ra = find(a),rb = find(b);
            if(ra == rb)return false;
            if(rank[ra] < rank[rb])swap(ra,rb);
            parent[rb] = ra;
            if(rank[ra] == rank[rb])rank[ra]++;
            return true;
        }
    };
public:
    int minOperations(vector<int>& nums) {
       DSU temp;
       int count = 0;
       int left = 0;
       int right = nums.size()-1;

       while(left<right){
        if(nums[left] != nums[right] && temp.unite(nums[left],nums[right])){
            count++;
        }

        left++;
        right--;
       }

       return count;
    }
};
class Solution {
public:
    int powerst(int x)
    {
        int steps=0;
        while(x>1)
        {
            if(x%2==0)
                x=x/2;
            else
                x=3*x+1;
            steps++;
        }
        return steps;
    }
    struct compare{
        bool operator()(pair<int,int>a,pair<int,int>b){
            if(a.first==b.first)
                return b.second>a.second;
            return b.first>a.first;
        }
    };

    int getKth(int lo, int hi, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,compare>pq;
        for(int i=lo;i<=hi;i++)
        {
            int x=powerst(i);
            pq.push({x,i});
            if(pq.size()>k)
                pq.pop();
        }
        return pq.top().second;
    }
};
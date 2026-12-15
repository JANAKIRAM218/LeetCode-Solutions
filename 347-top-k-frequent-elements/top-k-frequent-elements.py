class Solution(object):
    def topKFrequent(self, nums, k):
        dist={}
        for i in nums:
            if(i not in dist):
                dist[i]=1 
            else:
                dist[i]+=1
        lst=[]
        for i in dist:
            lst.append(dist[i])
        lst=sorted(lst)
        lst=lst[-k:]
        ans=[]
        for [key,value] in dist.items():
            if(value in lst):
                ans.append(key)

        return ans
        
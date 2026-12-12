#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Hello World";
    cout<<"hi";
    return 0;
}
// // #include <bits/stdc++.h>
// // using namespace std;
// // int main(){
// //     list<int>ls;
// //     ls.push_back(2);
// //     ls.emplace_back(4);
// //     ls.push_front(6);
// //     // for (int val : ls ){
// //     //     cout << val << " ";
// //     // }
// //     for(auto it:ls){
// //         cout<<it<<" ";
// //     }
// //     return 0;
// // }
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     deque<int>dq;
//     dq.push_back(1);
//     dq.emplace_back(2);
//     dq.push_front(4);
//     dq.emplace_front(3);
//     dq.pop_back();
//     dq.pop_front();
//     for(auto it:dq){
//         cout<<it<<" ";
//     }
// }
// // #include <bits/stdc++.h>
// // using namespace std;
// // int main(){
// //     vector<int>v={10,20,12,23,35,36};
// //     v.erase(v.begin()+2,v.begin()+5);
// //     for(int i=0;i<v.size();i++){
// //         cout<<v[i]<<" ";
// //     }
// //     return 0;
// // }
// // #include <bits/stdc++.h>
// // using namespace std;
// // int main() {
// // 	queue<int>q;
// // 	q.push(1);
// // 	q.push(2);
// // 	q.emplace(4);
// // 	q.back()+=5;
// // 	while (!q.empty()) {
// //         cout << q.front() << " ";
// //         q.pop();
// //     }
// // 	cout<<endl;
// // 	cout<<q.back()<<endl;
// // 	cout<<q.front()<<endl;;
// // 	q.pop();
// // 	cout<<q.front();
// // 	return 0;
// // }
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	priority_queue<int>pq;
// 	pq.push(5);
// 	pq.push(2);
// 	pq.push(8);
// 	pq.emplace(10);
// 	cout<<pq.top()<<endl;
// 	priority_queue<int,vector<int>,greater<int>>pq1;
//     pq1.push(5);
// 	pq1.push(2);
// 	pq1.push(8);
// 	pq1.emplace(10);
// 	cout<<pq1.top();
// }
// #include <bits/stdc++.h>
// using namespace std;
// int main() {
//     set<int>st;
//     st.insert(1);
//     st.emplace(2);
//     st.insert(2);
//     st.insert(4);
//     st.insert(5);
//     st.insert(3);
//     for( auto it:st){
//         cout<<it<<" ";
//     }
//     cout<<endl;
//     st.erase(5);
//     for( auto it:st){
//         cout<<it<<" ";
//     }
//     cout<<endl;
//     int cnt=st.count(1);
//     cout<<cnt<<endl;
//     auto it=st.find(3);
//     st.erase(it);
//     for( auto it:st){
//         cout<<it<<" ";
//     }
// }
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     multiset<int>ms;
//     ms.insert(1);
//     ms.insert(1);
//     ms.insert(1);
//     for(auto it:ms){
//         cout<<it<<" ";
//     }
//     cout<<endl;
//     ms.erase(1);
//     for(auto it:ms){
//         cout<<it<<" ";
//     }
// }
// #include <bits/stdc++.h>
// using namespace std;
// void printMap(map<int, string> &m){
//     for (auto it:m){
//         cout<<it.first<<" "<<it.second<<endl;
//     }
// }

// int main()
// {
//     map<int, string> reg;
//     reg[10]= "Anshaj";
//     reg[1]= "Ayush";
//     reg[3]= "Panda";
//     reg.erase(10);
//     printMap(reg);
//     int toFind=10;
//     // if(reg.find(toFind)!=reg.end()) cout<<"key is present"<<endl;
//     // else cout<<"key is not present"<<endl;
//     // cout<<reg[10]<<" ";
//     map<int,int>m;
//     cout<<m[5]<<endl;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     //vector is dynamic,resize.
//     vector<int>vec;
//     vec.push_back(3);
//     vec.push_back(6);
//     vec.push_back(23);
//     vec.push_back(10);
//     vec.emplace_back(19);
//     cout<<vec.size()<<" ";
//     sort(vec.begin(),vec.end());
//     for(int val: vec){
//         cout<<val<<" ";
//     }
//     cout<<"val at index 2 "<<vec[2]<<" or "<<vec.at(2)<<endl;
//     cout<<" value at front "<<vec.front()<<endl;
//     cout<<"value at back "<<vec.back()<<endl;
//     vector<int> arr(3,12);
//     for(int val:arr){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     vector <int> vec1={1,2,3,4,5};
//     vector <int> vec2(vec1);
//     for(int val:vec2){
//         cout<<val<<" ";
//     }
//     vector <int> vec1={1,2,3,4,5};
//     //vec1.erase(vec1.begin()+2);
//     vec1.erase(vec1.begin()+1,vec1.begin()+4);
//      for(int val:vec1){
//         cout<<val<<" ";
//     }
//     vector <int> vec={1,2,3,4,5};
//     vec.insert(vec.begin()+2,100);
//     //vec.clear();
//      for(int val:vec){
//         cout<<val<<" ";
//     }
//     vector <int> vec={1,2,3,4,5};
//     cout<<"vec.end :  "<<*(vec.begin())<<endl;
//     cout<<"vec.end :  "<<*(vec.end())<<endl;
//     vector<int> vec={1,2,3,4,5};
//     vector<int>::iterator it;
//     for(it=vec.begin();it!=vec.end();it++){
//         cout<<*(it)<<" ";
//     }
//     cout<<endl;
//     for(auto it=vec.rbegin();it!=vec.rend();it++){
//         cout<<*(it)<<" ";
//     }
//     return 0;
// }

// // #include <bits/stdc++.h>
// // using namespace std;
// // int main(){
// //     deque<int> l;
// //     l.push_back(1);
// //     l.push_back(2);
// //     l.push_front(3);
// //     l.push_front(5);
// //     for(int val:l){
// //         cout<<val<<" ";
// //     }
// //     cout<<endl;
// //     cout<<l[2]<<endl;
// //     return 0;
// // }

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     // pair<int , int> p={1,5};
//     // pair<int,pair<char,int>>p={1,{'a',3}};
//     // cout<<p.first<<endl;
//     // cout<<p.second.first<<endl;
//     // cout<<p.second.second<<endl;
//     vector<pair<int,int>> vec={{1,2},{2,3},{4,5}};
//     vec.push_back({4,5}); // insert
//     vec.emplace_back(6,7);// in-place objects create
//     //vec.emplace_back(4,5);
//     for(auto p: vec){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
//     return 0;
// }

// // stack
// #include <bits/stdc++.h>
//  using namespace std;
// // We only remove or insert only from top
// int main(){
//     stack<int> s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     stack<int> s2;
//     s2.swap(s);
//     cout<<s.size()<<endl;
//     cout<<s2.size()<<endl;
//     cout<<s.top()<<endl;
//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
//     }
//    cout<<endl;
//     return 0;
// }

// //  Queue
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     // queue<int> q;
//     // q.push(1);
//     // q.push(2);
//     // q.push(3);
//     // cout<<q.front()<<endl;
//     // while(!q.empty()){
//     //     cout<<q.front()<<" ";
//     //     q.pop();
//     // }
//     priority_queue<int> q;
//     q.push(5);
//     q.push(3);
//     q.push(10);
//     q.push(4);
//     while(!q.empty()){
//         cout<<q.top()<<" ";
//         q.pop();
//     }
// return 0;
// }

// //map
// // #include <bits/stdc++.h>
// // using namespace std;
// // int main(){
// //      map<string,int> m;
// //     //m[key]=value (insert,change)
// //     m["tv"]=100;
// //     m["laptop"]=39;
// //     m["headphones"]=50;
// //     m.emplace("camera",25);
// //     for(auto p:m){
// //         cout<<p.first<<" "<<p.second;
// //     }
// //     cout<<m.count("laptop")<<endl;
// //     cout<<m["laptop"]<<endl;
// //     // it always come in sorted 
// //     if(m.find("camera")!=m.end()){
// //         cout<<"found\n";
// //     }
// //     else{
// //         cout<<"not found\n";
// //     }
// // return 0;
// // }
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     multimap<string ,int> m;
//     m.emplace("tv",100);
//     m.emplace("tv",100);
//     m.emplace("tv",100);
//     m.emplace("tv",100);
//     for(auto p:m){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
//     cout<<endl;
//     m.erase(m.find("tv"));
//     for(auto p:m){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
// }

// //sets
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
// //     // unique value, sorted 
// //     //0(logn)
// //     // multiset can be used to get 1 or more unique values
// // set <int> s;
// // s.insert(1);
// // s.insert(0);
// //  s.insert(4);
// //  s.insert(2);
// // s.insert(5);
// //     s.insert(6);
// //     cout<<s.size()<<endl;
// //     cout<<*s.lower_bound(3)<<endl;
// //     cout<<*s.upper_bound(3)<<endl;
// // for(auto val: s){
// //     cout<<val<<" ";
// // } 
// //     cout<<endl;
// // SORTING
//     // sort(arr,arr+n)
//     int arr[5]={3,5,1,8,2};
//     sort(arr,arr+5);
//     for(int val:arr){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     vector<int> vec={3,5,1,8,2};
//    // sort(vec.begin(),vec.end());
//     sort(vec.begin(),vec.end(),greater<int>());// for reverse order
//     for(int val:vec){
//         cout<<val<<" ";
//     }
//     cout<<endl;
    
// }


// #include <bits/stdc++.h>
// using namespace std;
// // bool comparator(pair<int,int> p1,pair<int ,int> p2){
// //     if(p1.second<p2.second) return true;
// //         if(p1.second>p2.second) return false;
// //             if(p1.first<p2.first) return true;
// //     else return false;
// // }
// // int main(){
// //     vector<pair<int,int>>vec={{3,1},{2,1},{7,1},{5,2}};
// //     sort(vec.begin(),vec.end(),comparator);
// //     for(auto p:vec){
// //         cout<<p.first<<" "<<p.second<<endl;
// //     }
// //     return 0;
// // }
// // int main(){
// //     // vector<int> vec={1,2,3,4,5};
// //     // reverse(vec.begin(),vec.end());
// //     // for(auto val:vec){
// //     //     cout<<val<<endl;
// //     // }
// //     cout<<max(4,5)<<" "<<min(6,7)<<endl;
// //     int a=5,b=10;
// //     swap(a,b);
// //     cout<<a<<" "<<b;
// //     return 0;
// // }
// // binary search
// #include <iostream>
// #include <vector>
// using namespace std;
// bool binary(vector<int>v,int key){
//     int low=0;
//     int high=v.size()-1;
//     while(low<=high){
//         int mid=((high-low)/2)+low;
//         if(v[mid]==key){
//             return true;
//         }
//         if(v[mid]>key){
//             high=mid-1;
//         }
//         else{
//             low=mid+1;
//         }    
//     }
//     return false;
// }
// int main(){
//     vector<int> v={1,2,3,4,5,6,7,8,9};
//     int key;
//     cin>>key;
//     if(binary(v,key)){
//         cout<<key<<" found";
//     }
//     else{
//         cout<<key<<"not found";
//     }
// }
// // square root through binary method
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     long long  n;
//     cin>>n;
//     long long low=1;
//     long long high=n;
//     long long ans;
//     while(low<=high){
//         long long mid=((high-low)/2)+low;
//         if((mid*mid)==n){
//             cout<<mid<<endl;
//             return 0;
//         }
//         if((mid*mid)<n){
//             ans=mid;
//             low=mid+1;
//         }
//         else{
//             high=mid-1;
//         }
//     }
//     cout<<ans;
    
// }
// // Search insert by loop method
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int> v={1,3,5,6};
//     int key=4;
//     for(int i=0;i<v.size();i++){
//         if(key<v[0]){
//             cout<<"0";
//             break;
//         }
//         else if(key==v[i]){
//             cout<<i;
//         }
//         else if((v[i]<key)&&(v[i+1]>key&&((i+1)<v.size()))){
//             cout<<i+1;
//         }
//         else if(key>v[v.size()-1]){
//             cout<<v.size();
//             break;
//         }
//     }
//     return 0;
// }


// // lower and upper bound
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>v={1,2,8,10,10,12,19};
//     int key=-100;
//     int low=0;
//     int high=v.size()-1;
//     while(low<=high){
//         int mid=((high-low)/2)+low;
//         if((v[mid]<key)&&(v[mid+1]>key)){
//             cout<<mid;
//             break;
//             return 0;
//         }
//         if(key>v[v.size()-1]){
//             cout<<v.size()-1;
//             break;
//             return 0;
//         }
//         if(key<v[0]){
//             cout<<"-1";
//             return 0;
//         }
//         if(v[mid]>key){
//             high=mid-1;
//         }
//         else{
//             low=mid+1;
//         }
//     }
//     return 0;
// }
// // First and last occurence through loop method
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// vector<int> arr(n);
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int key;
// cin>>key;
// int first=-1;
// int last=-1;
//  for(int i=0;i<n;i++){
//     if(arr[i]==key){
//         if(first==-1){
//             first=i;
//         }
//         last=i;
//     }
//  }
//  cout<<first<<" "<<last;
// }
// // First and last occurence through binary search method
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int> v={1,3,5,5,5,5,67,123,125};
//     int target=7;
//     int low=0;
//     int high=v.size()-1;
//     int first=-1;
//     int last=-1;
//     while(low<=high){
//         int mid=((high-low)/2)+low;
//         if(v[mid]==target){
//             first=mid;
//             high=mid-1;
//         }
//         if(v[mid]>target){
//             high=mid-1;
//         }
//         else{
//             low=mid+1;
//         }
//     }
//     low=0;
//     high=v.size()-1;
//     while(low<=high){
//         int mid=((high-low)/2)+low;
//         if(v[mid]==target){
//             last=mid;
//             low=mid+1;
//         }
//         if(v[mid]>target){
//             high=mid-1;
//         }
//         else{
//             low=mid+1;
//         }
//     }
//     cout<<first<<" "<<last;
//     return 0;
// }
// // kako bananas greeks for greeks
// class Solution {
//   public:
//     bool check(vector<int>& arr, int mid, int k) {
//     int hours = 0;
//     for (int i = 0; i < arr.size(); i++) {
//         if(arr[i]<=mid){
//           hours++;
//         }
//         else{
//           if (arr[i] % mid == 0)
//             hours += arr[i] / mid;
//         else
//             hours += arr[i] / mid + 1;
//     }
//         }
//     if(hours <= k){
//       return true;
//     }
//   return false;
// }
//     int kokoEat(vector<int>& arr, int k) {
//         sort(arr.begin(),arr.end());
//         int low= 1;
//         int high = arr.back();
//         int minmhour = high;
//         while (low<= high) {
//         int mid = low+ (high - low) / 2;
//         if (check(arr, mid, k)) {
//             minmhour = mid;       
//             high = mid - 1;
//         } else {
//             low = mid + 1;    
//         }
//     }
//     return minmhour;   
//     }
// };
// #include <bits/stdc++.h>
// using namespace std; 
// bool test(vector<int> &arr ,int mid,int k){ 
//     int sum=0; 
//     int count=0; 
//     for(int i=0;i<arr.size();i++){ 
//         if(arr[i]<=mid){ 
//             sum=sum+arr[i]; 
//             count++;
//         } 
        
//     } 
//     if(sum<=k){ 
//         return true; 
        
//     } return false; 
    
// } 
// int maxmbooks(vector<int> &arr,int k){ 
//     sort(arr.begin(),arr.end()); 
//     int low=1; 
//     int high=arr.back(); 
//     int time=0; 
//     while(low<=high){ 
//         int mid=((high-low)/2)+low; 
//         if(test(arr,mid,k)){ 
//             time=mid; low=mid+1;
//         } 
//         else{ high=mid-1;
//         }
//     }
// }
// int main(){
//     vector<int> arr={3,1,2,1};
//     int k=5;
//     cout<<minmbooks(arr,k)<<endl;
//     return 0;
// }

// // code forces problem1
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;
//     int k;
//     cin>>k;
//     vector<int>arr(n,0);
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     sort(arr.begin(),arr.end());
//     int sum=0;
//     int count=0;
//     for(int i=0;i<n;i++) {
//         if(sum + arr[i] <= k) {
//             sum += arr[i];
//             count++;
//         } 
//         else{
//             break;
//         }
//     }
//     cout<<count<<endl;
//     return 0;
// }
// // TWO sum - pair with given sum gfg
// class Solution {
//   public:
//     bool twoSum(vector<int>& arr, int target) {
//         // code here
//         sort(arr.begin(),arr.end());
//         int low=0;
//         int high=arr.size()-1;
//         while(low<high){
//             if((arr[low]+arr[high])==target){
//                 return true;
//             }
//             else if((arr[low]+arr[high])>target){
//                 high=high-1;
//             }
//             else{
//                 low=low+1;
//             }
//         }
//         return false;
//     }
// };
// //  missing element gfg
// class Solution {
//   public:
//     int missingNum(vector<int>& arr) {
//         // code here
//         int sum1=0;
//         int sum2=0;
//         for(int i=0;i<arr.size();i++){
//             sum1=sum1+arr[i];
//         }
//         for(int i=0;i<=arr.size()+1;i++){
//             sum2=sum2+i;
//         }
//         return sum2-sum1;
//     }
// };
// // kadane algorithm Gfg
class Solution {
  public:
    int maxSubarraySum(vector<int> &nums) {
        // Code here
        int sum=0;
        int ans=INT_MIN;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            ans = max(sum,ans);
            if(sum<0) sum=0;
        }
        return ans;  
    }
};
// // maximum subarray sum leetcode
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0;
        int ans=INT_MIN;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            ans = max(sum,ans);
            if(sum<0) sum=0;
        }
        return ans;   
    }
};
// floor in sorted array gfg
class Solution {
  public:
    int findFloor(vector<int>& arr, int x) {
        // code here
        int ans;
        int low=0;
        int high=arr.size()-1;
        if(arr[low]>x){
            return -1;
        }
        else{
            while(low<=high){
                int mid=((high-low)/2)+low;
                if(arr[mid]<=x){
                    ans=mid;
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        }
        return ans;
    }
};
// leetcode maximum consecutive ones problem
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=0;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                count++;
                if(count>max){
                    max=count;
                }
            }
            else{
                count=0;
            }
        }
        return max;
    }
};
// kth largets number leetcode 
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int j;
        if(k<=n){
            j=nums[n-k];
        }
        return j;
    }
};
// majority element leetcode
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count=1;
        int max=1;
        int j=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                count++;
            }
            else{
                count=1;
            }
            if(count>max){
                max=count;
                j=nums[i];
            }
        }
    return j;
    }
};
// length of linked list gfg
class Solution {
  public:
    int getCount(Node* head) {
        // Code here
        int count=0;
        while(head!=NULL){
            count++;
            head=head->next;
        }
        return count;
    }
};
// printing of element of linked list gfg
class Solution {
  public:
    vector<int> printList(Node *head) {
        // code here
        Node *current=head;
        vector<int> ans;
        while(current!=NULL){
            ans.push_back(current->data);
            current=current->next;
        }
        return ans;
    }
};
// linked list insertion gfg
class Solution {
  public:
    Node *insertAtEnd(Node *head, int x) {
        // Code here
        Node *newNode= new Node();
        newNode->data=x;
        newNode->next=NULL;
        if(head==NULL){
            head=newNode;
            return head;
        }
        Node *current=head;
        while(current->next !=NULL){
            current=current->next;
        }
        current->next=newNode;
        return head;
    }
};
// First and last occurence leetcode
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        int first=-1;
        int last=-1;
        vector<int> ans={-1,-1};
        while(low<=high){
            int mid=((high-low)/2)+low;
            if(nums[mid]==target){
                first=mid;
                high=mid-1;
            }
            else if(nums[mid]>target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        ans[0]=first;    
        low=0;
        high=nums.size()-1;    
        while(low<=high){
            int mid=((high-low)/2)+low;
            if(nums[mid]==target){
                last=mid;
                low=low+1;
            }
            else if(nums[mid]>target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        ans[1]=last;
        return ans;
    }
// Minimum time to complete trips leetcode
public:
    bool test(vector<int>& time, long long mid, int totalTrips) {
    long long trips = 0;
    for (int i = 0; i < time.size(); i++) {
        trips=trips+mid/time[i];
        if(trips>=totalTrips){
            return true;
        }
    }
    return false;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        sort(time.begin(),time.end());
        long long low= 1;
        long long high = 1E18;
        while (low<=high) {
        long long mid = low+(high-low)/2;
        if (test(time, mid, totalTrips)) {     
            high = mid - 1;
        } 
        else {
            low = mid + 1;    
        }
    }
    return low; 
    }
    // Two sum leetcode 0(n)
    class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<pair<int,int>> ans(n);
        for(int i=0;i<n;i++){
            ans[i]={nums[i],i};
        }
        sort(ans.begin(),ans.end());
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            if(ans[i].first+ans[j].first==target){

                return{ans[i].second,ans[j].second};
            }
            else if(ans[i].first+ans[j].first>target) j--;
            else if(ans[i].first+ans[j].first<target) i++;
        }
        return {};
    }
};
// leetcode fizzbuzzz solution
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string>ans;
        for(int i=1;i<=n;i++){
            if((i%3==0)&&(i%5)==0){
                ans.push_back("FizzBuzz");
            }
            else if(i%3==0){
                ans.push_back("Fizz");
            }
            else if(i%5==0){
                ans.push_back("Buzz");
            }
            else{
                ans.push_back(to_string(i));
            }
        }
        return ans;
    }
};
// leetcode length of lastword string
class Solution {
public:
    int lengthOfLastWord(string s) {
        int count=0;
        for(int i=s.length()-1;i>=0;i--){
            if(s[i]==' '){
                if(count>0){
                    return count;
                }
            }
            else{
                count++;
            }
        }
        return count;
    }
};
// pairwiseconsecutive gfg
// your task is to complete the function
// function should return true/false or 1/0
bool pairWiseConsecutive(stack<int> s) {
    // Code here
    int n = s.size();
    if (n%2!=0) {
        s.pop();
        n--;
    }
    int i=0;
    while(i<n){
        int a=s.top();
        s.pop();
        int b=s.top();
        s.pop();
        if(abs(a-b)!=1){
            return false;
        }
        i=i+2;
    }
    return true;
}
// sort array by parity leetcode
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        int index=0;
        for(int i=0;i<nums.size();i++){
            if((nums[i]%2)==0){
                ans[index]=nums[i];
                index++;
            }        
        }
        for(int i=0;i<nums.size();i++){
            if((nums[i]%2)!=0){
                ans[index]=nums[i];
                index++;
            }        
        }
        return ans;
    }
};
// climbing stairs leetcode
class Solution {
public:
    int climbStairs(int n) {
        if(n<=2){
            return n;
        }
        int a=1,b=2;
        for(int i=3;i<=n;i++){
            int t=a+b;
            a=b;
            b=t;
        }
        return b;
    }
};
// arranging coins leetcode
class Solution {
public:
    int arrangeCoins(int n){
        long low=1;
        long high=n;
        while(low<=high){
            long mid=(high-low)/2+low;
            long rows=mid*(mid+1)/2;
            if(rows==n){
                return mid;
            }
            else if(rows<n){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return high;
    }
};
// difference between element sum and digit sum
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int n=nums.size();
        int elementsum=0;
        int digitsum=0;
        for(int i=0;i<n;i++){
            elementsum+=nums[i];
            int num=nums[i];
            while(num>0){
                digitsum+=num%10;
                num=num/10;
            }
        }
        int y=abs(elementsum-digitsum);
        return y;
    }
};
// assign cookies
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n=g.size();
        int m=s.size();
        int count=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int i=0;
        int j=0;
        while(i<g.size()&&j<s.size()){
            if(s[j]>=g[i]){
                count++;
                i++;
                j++;
            }
            else{
                j++;
            }
        }
        return count;
    }
};
// gfg subarray with 0 sum
//class Solution {
  public:
    // Complete this function
    // Function to check whether there is a subarray present with 0-sum or not.
    bool subArrayExists(vector<int>& arr) {
        // Your code here
        int sum=0;
        map<int ,int> m;
        m[0]++;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            m[sum]++;
            if(m[sum]==2){
                return true;
        
        }
        return false;
    }
};
// missing and repeating 
class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        int n=arr.size();
        vector<int> ans(n+1,0);
        for(int i=0;i<n;i++){
            ans[arr[i]]++;
        }
        int missing=-1;
        int repeating=-1;
        for(int i=1;i<=n;i++){
            if(ans[i]==0){
                missing=i;
            }
            else if(ans[i]==2){
                repeating=i;
            }
        }
        return {repeating,missing};
    }   
};
// count a digit that divide a number
class Solution {
public:
    int countDigits(int num) {
        int count=0;
        int x=num;
        while(num>0){
            int digit=num%10;
            if((x%digit)==0){
                count++;
            }
            num=num/10;
        }
        return count;
    }
};
// missing and repeating leetcode
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<int> ans(n*n+1,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                ans[arr[i][j]]++;
            }    
        }
        int missing=-1;
        int repeating=-1;
        for(int i=1;i<=n*n;i++){
            if(ans[i]==0){
                missing=i;
            }
            else if(ans[i]==2){
                repeating=i;
            }
        }
        return {repeating,missing};
    }
};
// first unique character in string leetcode
 class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int>m;
        for(int i=0;i<s.length();i++){
            m[s[i]]++;
        }
        for(int i=0;i<s.length();i++){
            if(m[s[i]]==1){
                return i;
            }
        }
        return -1;
    }
};
//rotate by array k leetcode
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
    }
};
// Number of changing keys
class Solution {
public:
    int countKeyChanges(string s) {
        for(int i=0;i<s.length();i++){
            s[i]=tolower((unsigned char)s[i]);
        }
        int count=0;
        for(int i=0;i<s.length()-1;i++){
            if(s[i]!=s[i+1]){
                count++;
            }
        }
        return count;
    }
};
// 2239. Find Closest Number to Zero leetcode
class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int ans=abs(nums[0]-0);
        int index;
        for(int i=1;i<nums.size();i++){
            int diff=abs((nums[i])-0);
            if(diff<ans||((diff==ans)&&(nums[i]>nums[index]))){
                ans=diff;
                index=i;
            }
        }
        return nums[index];
    }
};
// Pair Sum Closest to 0 GFG
class Solution {
  public:
    int closestToZero(int arr[], int n) {
        // your code here
        sort(arr,arr+n);
        int left=0;
        int right=n-1;
        int ans=arr[left]+arr[right];
        while(left<right){
            int sum=arr[left]+arr[right];
            if(abs(sum)<abs(ans)||((abs(ans)==abs(sum))&&(sum>ans))){
                ans=sum;
            }
            if(sum==0){
                return 0;
            }
            else if(sum<0){
                left++;
            }
            else{
                right--;
            }
        }
        return ans;
    }
};
// XOR operations in an array leetcode
class Solution {
public:
    int xorOperation(int n, int start) {
        int ans=0;
        for(int i=0;i<n;i++){
            ans^=start+2*i;
        }
        return ans;
    }
};
// first string palindrome in string leetcode
class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(int i=0;i<words.size();i++){
            string temp=words[i];
            reverse(temp.begin(),temp.end());
            if(temp==words[i])
                return words[i];
            }
        return "";
    }
};
// 709. To Lower Case leetcode
class Solution {
public:
    string toLowerCase(string s) {
        for(int i=0;i<s.length();i++){
            if(isupper(s[i])){
                s[i]=tolower(s[i]);
            }
        }
        return s;
    }
};
// Minimum in rotated sorted array leetcode
class Solution {
public:
    int findMin(vector<int>& nums) {
        int high=nums.size()-1;
        int low=0;
        while(low<high){
            int mid=(high-low)/2+low;
            if(nums[mid]>=nums[high]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return nums[low];
    }
};
// sum of multiples leetcode
class Solution {
public:
    int sumOfMultiples(int n) {
        if(n == 1 || n == 2) return 0;
        if(n == 3) return n;
        int sum=0;
        for(int i=1;i<=n;i++){
            if(i%3==0||i%5==0||i%7==0){
                sum+=i;
            }
        }
        return sum;
    }
};
// Add digit leetcode
class Solution {
public:
    int addDigits(int num) {
        while(num>=10){
        int sum=0;
        while(num>0){
            sum+=num%10;
            num=num/10;
        }
        num=sum;
        }
        return num;
    }
};
// 1822. Sign of the Product of an Array leetcode
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int prod=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                return 0;
            }
            if(nums[i]<0){
               prod=-prod;
            }
        }
        return prod;    
    }
};
// two pointers basic 
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {9, 6, 7, 9, 12, 15, 8};
    int a = 0, b = 0;
    int i = 0, j = arr.size() - 1;
    int turn=1;
    while (i <= j) {
        int pick;
        if (arr[i] >= arr[j]) {
            pick = arr[i];
            i++;
        } else {
            pick = arr[j];
            j--;
        }
        if(turn==1){
            a+=pick;
        }
        else{
            b+=pick;
        }
        if(turn==1)turn=0;
        else turn=1;
    }

    cout << a << endl;
    cout << b << endl;
    return 0;
}
int main() {
    vector<int> arr = {9, 6, 7, 9, 12, 15, 8};

    int a = 0, b = 0;
    int i = 0, j = arr.size() - 1;
    bool aterm=true;
    while (i <= j) {
        int pick;
        if (arr[i] >= arr[j]) {
            pick = arr[i];
            i++;
        } else {
            pick = arr[j];
            j--;
        }
        if(aterm){
            a+=pick;
        }
        else{
            b+=pick;
        }
        aterm=!aterm;
    }

    cout << a << endl;
    cout << b << endl;
    return 0;
}
//2114. Maximum Number of Words Found in Sentences leetcode
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int max=0;
        for (int i=0;i<sentences.size();i++) {
            int count=1;
            for (int j=0;j<sentences[i].length();j++) {
                if(sentences[i][j] == ' '){
                    count++;
                }
            }
            if(count>max) {
                max=count;
            }
        }
        return max;
    }
};
// three consecutive odds
class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int count=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]%2!=0){
                count++;
                if(count==3){
                    return true;
                }
            }
            else{
                count=0;
            }
        }
        return false;    
    }
};
// remove element from sorted array || leetcode
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count=1;
        int i=1;
        while(i<nums.size()){
            if(nums[i]==nums[i-1]){
                count++;
                if(count>2){
                    nums.erase(nums.begin()+i);
                }    
                else{
                    i++;
                }
            }
            else{
                count=1;
                i++;
            }
        }
        return nums.size();
    }
};
// peak index in a mountain array leetcode
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low=0;
        int high=arr.size()-1;
        while(low<high){
            int mid=((high-low)/2)+low;
            if(arr[mid]<arr[mid+1]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low;
    }
};
// Maximum subarray of size k gfg
class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        int maxSum=sum;
        for(int i=k;i<arr.size();i++){
            sum=sum+arr[i]-arr[i-k];
            if(sum>maxSum)
                maxSum=sum;
        }
        return maxSum;
    }
};
// 167. Two Sum II - Input Array Is Sorted leetcode
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        vector<int>ans;
        while(i<=j){
            if(numbers[i]+numbers[j]==target){
                ans.push_back(i+1);
                ans.push_back(j+1);
                return ans;
            }
            else if(numbers[i]+numbers[j]>target) j--;
            else i++;
        }
        return {};
    }
};
// Sum Pair closest to target GFG
class Solution {
  public:
    vector<int> sumClosest(vector<int>& arr, int target) {
        // code here
        sort(arr.begin(),arr.end());
        int i=0;
        int j=arr.size()-1;
        int minm=INT_MAX;
        vector<int>ans(2);
        if(arr.size()<2){
            return {};
        }
        while(i<j){
            int sum=arr[i]+arr[j];
            int diff=abs(sum-target);
            if(diff<minm){
                minm=diff;
                ans[0]=arr[i];
                ans[1]=arr[j];
            }
            else if(sum>target) j--;
            else i++;
        }
        return ans;
    }
};
// container with most water leetcode & gfg
 class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here
        int i=0;
        int j=arr.size()-1;
        int maxm=0;
        while(i<j){
            int hold=0;
            if(arr[i]<=arr[j]){
                 hold=arr[i]*(j-i);
                i++;
            }
            else if(arr[i]>arr[j]){
                 hold=arr[j]*(j-i);
                j--;
            }
            if(hold>maxm){
                maxm=hold;
            }
        }
        return maxm;
    }
};
// Running Sum of 1d Array leetcode
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int>ans;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            ans.push_back(sum);
        }
        return ans;
    }
};
// 1423. Maximum Points You Can Obtain from Cards leetcode
class Solution {
public:
    int maxScore(vector<int>& arr, int k) {
        int maxScore=0;
        int sum=0;
        int j=arr.size()-1;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        if(k==arr.size()){
            return sum;
        }
        else{
            maxScore=sum;
            for(int i=k-1;i>=0;i--){
                sum=sum-arr[i];
                sum=sum+arr[j];
                maxScore=max(maxScore,sum);
                j--;
            }
        }    
        return maxScore;
    }
};
// 2824. Count Pairs Whose Sum is Less than Target leetcode
class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int i=0;
        int j=nums.size()-1;
        int count=0;
        while(i<j){
            if(nums[i]+nums[j]>=target) j--;
            else{
                count=count+(j-i);
                i++;
            }
        }
        return count;       
    }
};
// 682. Baseball Game leetcode
class Solution {
public:
    int calPoints(vector<string>& str) {
        vector<int>ans;
        int sum=0;
        for(int i=0;i<str.size();i++){
            if(str[i]=="+"){
                int n=ans.size();
                ans.push_back(ans[n-1]+ans[n-2]);
            }
            else if(str[i]=="D"){
                ans.push_back(2*ans.back());
            }
            else if(str[i]=="C"){
                ans.pop_back();
            }
            else{
                ans.push_back(stoi(str[i]));
            }
        }
        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
        }
        return sum;
    }
};
// sieve of erathosthenes count primes leetcode
class Solution {
public:
    int countPrimes(int n) {
        if(n<=2){
            return 0;
        }
        int count=0;
        vector<bool> prime(n+1,true);
        for(int i=2;i<n;i++){
            if(prime[i]==true){
                count++;
                for(int j=2*i;j<n;j=j+i){
                    prime[j]=false;
                }
            }
        }
        return count;
    }
};
// 1343. Number of Sub-arrays of Size K and Average Greater than or Equal to Threshold leetcode 
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count=0;
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        if((sum/k)==threshold||(sum/k)>threshold){
            count++;
        }
        for(int i=k;i<arr.size();i++){
            sum+=arr[i];
            sum-=arr[i-k];
            if((sum/k)==threshold||(sum/k)>threshold){
                count++;
            }
        }
        return count;
    }
};
// triplet sum gfg two pointers
class Solution {
  public:
    bool hasTripletSum(vector<int> &arr, int target) {
        // Code Here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        for(int i=0;i<n-2;i++){
            int low=i+1;
            int high=n-1;
            int need=target-arr[i];
            while(low<high) {
                if(arr[low]+arr[high]==need) return true;
                if(arr[low]+arr[high]<need) low++;
                else if(arr[low]+arr[high]>need) high--;
            }   
        } 
        return false;
    }
};
// sqrt through binary search leetcode 69
class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;
        int low=1;
        int high=x;
        int ans=0;
        while(low<=high){
            int mid=((high-low)/2)+low;
            if(mid<=x/mid){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};
// 1441. Build an Array With Stack Operations leetcode 
class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>ans;
        int index=0;
        for(int i=1;i<=n&&index<target.size();i++) {
            ans.push_back("Push");
            if(i==target[index]){
                index++;
            } 
            else {
                ans.push_back("Pop");
            }
        }   
        return ans;
    }
};
// 231. Power of Two leetcode bit manupulation
class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n<=0) return false;
        return ((n&(n-1))==0);
    }
};
// 287. Find the Duplicate Number leetcode
class Solution {
public:
    int findDuplicate(vector<int>& nums){
        int i=nums[0];
        int j=nums[0];
        while(true){
            i=nums[i];
            j=nums[nums[j]];
            if(i==j) break;
        }
        i=nums[0];
        while(i!=j){    
            i=nums[i];
            j=nums[j];
        }
        return i;
    } 
};
// Pairs with difference k
// User function template for C++
class Solution {
  public:
    /* Returns count of pairs with difference k  */
    int countPairs(vector<int>& arr, int k) {
        // code here
        int count=0; 
        unordered_map<int,int>mpp; 
        for(int x:arr){ 
            mpp[x]++; 
        } 
        for(int x:arr){ 
            count+=mpp[x+k]; 
        } 
        return count;
    }    
};
// add of two numbers without using operators leetcode
class Solution {
public:
    int getSum(int a, int b) {
        int carry=a&b;
        int sum=a^b;
        int originalcarry=carry<<1;
        while(carry!=0){
            carry=sum & originalcarry;
            sum=sum^ originalcarry;
            originalcarry=carry <<1;
        }
        return sum;
    }
};
// happy number leetcode
class Solution {
public:
    bool isHappy(int n) {
        set<int>s;
        while(n!=1){
            if(s.count(n)) return false;
            s.insert(n);
            int sum=0;
            while(n>0){
                int digit=n%10;
                sum+=digit*digit;
                n=n/10;
            }
            n=sum;
        }
        return true;
    }
};
// happy number leetcode second method
class Solution {
public:
    int nextNumber(int n){
        int sum=0;
        while(n>0){
            int digit=n%10;
            sum+=digit*digit;
            n/=10;
        }
        return sum;
    }
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        do{
            slow=nextNumber(slow);
            fast=nextNumber(nextNumber(fast));
        } while(slow!=fast);
        return slow==1;
    }
};
// 2974. Minimum Number Game leetcode 
class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>ans;
        for(int i=0;i<nums.size();i+=2){
            ans.push_back(nums[i+1]);
            ans.push_back(nums[i]);
        }
        return ans;
    }
};
//389. Find the Difference leetcode 
class Solution {
public:
    char findTheDifference(string s, string t) {
        char ans=0;
        unordered_map<char,int> mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }
        for(int i=0;i<t.size();i++){
            if(mpp[t[i]]>0){
                mpp[t[i]]--;
            }
            else {
                ans=t[i];
                break;
            }
        }
        return ans;
    }
};
// 3819. Rotate Non Negative Elements leetcode contest
class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        vector<int>ans;
        for (int i=0;i<nums.size();i++){
            if(nums[i]>=0) ans.push_back(nums[i]);
        }
        int n=ans.size();
        if(n==0) return nums;
        k=k%n;
        vector<int>rotate(n);
        for(int i=0;i<n;i++){
            rotate[i]=ans[(i+k)%n];
        }
        int j=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>=0){
                nums[i]=rotate[j];
                j++;
            }
        }
        return nums;
    }
};
// 1832. Check if the Sentence Is Pangram
class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<bool>ans(26,false);
        for(char c:sentence) {
            ans[c -'a']=true;
        }
        for(bool letter:ans) {
            if(letter==false)
                return false;
        }
        return true;
    }
};
// JUMP GAME LEETCODE 55
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maximumstep=0;
        for(int i=0;i<nums.size();i++){
            if(i>maximumstep){
                return false;
            }
            maximumstep=max(maximumstep,i+nums[i]);
        }
        return true;
    }
};
// 134. Gas Station leetcode 
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas=0;
        int totalCost=0;
        for(int i:gas){
            totalGas+=i;
        }
        for(int j:cost){
            totalCost+=j;
        }
        if(totalGas<totalCost) return -1;
        int startIndex=0;
        int currentCapacity=0;
        for(int i=0;i<gas.size();i++){
            currentCapacity+=gas[i]-cost[i];
            if(currentCapacity<0){
                startIndex=i+1;
                currentCapacity=0;
            }
        }
        return startIndex;
    }
};
// 162. Find Peak Element leetcode 
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int mid=(high+low)/2;
            if(nums[mid]<nums[mid+1])low=mid+1;
            else high=mid;
        }
        return low;
    }
};
// 3774. Absolute Difference Between Maximum and Minimum K Elements leetcode 
class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int num1=0;
        int num2=0;
        int i=0;
        int j=nums.size()-1;
        while(k!=0){
            num1+=nums[i];
            num2+=nums[j];
            i++;
            j--;
            k--;
        }
        return abs(num1-num2);
    }
};
// 122. Best Time to Buy and Sell Stock II leetcode
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxmProfit=0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]>prices[i-1]) maxmProfit+=prices[i]-prices[i-1];
        }
        return maxmProfit;
    }
};
// 540. Single Element in a Sorted Array leetcode
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums){
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int mid=(high+low)/2;
            if(mid%2!=0) mid-=1;
            if(nums[mid]==nums[mid+1]) low=mid+2;
            else high=mid;
            }
        return nums[low];
    }
};
// 278. First Bad Version leetcode 
class Solution {
public:
    int firstBadVersion(int n) {
        int low=1;
        int high=n;
        while(low<=high){
            int mid=(high-low)/2+low;
            if(isBadVersion(mid)){
                high=mid-1;
            }
            else low=mid+1;
        }
        return low;
    }
};
// 1295. Find Numbers with Even Number of Digits leetcode
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int evenDigit=0;
        for(int i:nums){
            int digitCount=0;
            while(i>0){
                digitCount++;
                i/=10;
            }
            if(digitCount%2==0) evenDigit++;
        }
        return evenDigit;
    }
};
// 2180. Count Integers With Even Digit Sum leetcode
class Solution {
public:
    int countEven(int num) {
        int count=0;
        for(int i=1;i<=num;i++){
            int sum=0;
            int number=i;
            while(number>0){
                sum+=number%10;
                number/=10;
            }
            if(sum%2==0) count++;
        }
        return count;
    }
};
// 1323. Maximum 69 Number leetcode
class Solution {
public:
    int maximum69Number (int num) {
        string ans=to_string(num);
        for(int i=0;i<ans.size();i++){
            if(ans[i]=='6'){
                ans[i]='9';
                break;
            }
        }
        int result=stoi(ans);
        return result;
    }
};
// 9. Palindrome Number leetcode
class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        int original=x;
        long revnum = 0;
        int digit;
        while(x!=0){
            int digit=x%10;
            revnum=revnum*10+digit;
            x/=10;
        }
        if(revnum==original){
            return true;
        }else{
        return false;
        }
    }
};
// 922. Sort Array By Parity II leetcode
class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int i=0;
        int j=1;
        int n=nums.size();
        while(i<n&&j<n){
            if(nums[i]%2==0){
                i+=2;
            }
            else{
                while(nums[j]%2==1){
                    j+=2;
                }
                swap(nums[i],nums[j]);
                i+=2;
                j+=2;
            }
        }
        return nums;
    }
};
//448. Find All Numbers Disappeared in an Array
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int index=abs(nums[i])-1;
            if(nums[index]<0) continue;
            else nums[index]*=-1;
        }
        for(int i=0;i<n;i++){
            if(nums[i]>0) ans.push_back(i+1);
        }
        return ans;
    }
};
//2148. Count Elements With Strictly Smaller and Greater Elements 
class Solution {
public:
    int countElements(vector<int>& nums) {
        int count=0;
        int minimum=INT_MAX;
        int maximum=INT_MIN;
        for(int i=0;i<nums.size();i++){
            minimum=min(minimum,nums[i]);
            maximum=max(maximum,nums[i]);
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]>minimum&&nums[i]<maximum) count++;
        }
        return count;
    }
};
// 2215. Find the Difference of Two Arrays
class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>>ans(2);
        map<int,int>mpp1;
        map<int,int>mpp2;
        for(int i=0;i<nums1.size();i++){
            mpp1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            mpp2[nums2[i]]++;
        }
        for(auto it:mpp1){
            if(mpp2[it.first]==0) ans[0].push_back(it.first);
        }
        for(auto it:mpp2){
            if(mpp1[it.first]==0) ans[1].push_back(it.first);
        }
        return ans;
    }
};
// 1184. Distance Between Bus Stops
class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int clocksum=0;
        int totalsum=0;
        if(start>destination){
            swap(start,destination);
        }
        for(int i=0;i<distance.size();i++){
            totalsum+=distance[i];
        }
        for(int i=start;i<destination;i++){
            clocksum+=distance[i];
        }
        int ans=totalsum-clocksum;
        return min(ans,clocksum);
    }
};
//209. Minimum Size Subarray Sum 
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0;
        int minimumlength=INT_MAX;
        int sum=0;
        for(int j=0;j<nums.size();j++){
            sum+=nums[j];
            while(sum>=target){
                minimumlength=min(minimumlength,j-i+1);
                sum-=nums[i];
                i++;
            }
        }
        if(minimumlength==INT_MAX) return 0;
        return minimumlength;
    }
};
// 2164. Sort Even and Odd Indices Independently
class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        if(nums.size()<=2) return nums;
        vector<int>v1;
        vector<int>v2;
        for(int i=0;i<nums.size();i++){
            if(i%2==0) v1.push_back(nums[i]);
            else v2.push_back(nums[i]);
        }
        sort(v1.begin(),v1.end());
        sort(v2.rbegin(),v2.rend());
        for(int i=nums.size()-1;i>=0;i--){
            if(i%2==0){
                nums[i]=v1.back();
                v1.pop_back();
            }
            else{
                nums[i]=v2.back();
                v2.pop_back();
            }
        }
        return nums;
    }
};
// 1013. Partition Array Into Three Parts With Equal Sum
class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
        }
        if(sum%3!=0) return false;
        int partitionValue=sum/3;
        int count=0;
        int threeSum=0;
        for(int i:arr){
            threeSum+=i;
            if(threeSum==partitionValue){
                count++;
                threeSum=0;
            }
        }
        if(count>=3) return true;
        return false;
    }
};
// 904. Fruit Into Baskets leetcode
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();
        int i=0;
        int j=0;
        unordered_map<int,int>mpp;
        int count=0;
        while(j<n){
            mpp[fruits[j]]++;
            if(mpp.size()<=2){
                count=max(count,j-i+1);
            }
            else{
                mpp[fruits[i]]--;
                if(mpp[fruits[i]]==0) mpp.erase(fruits[i]);
                i++;
            }
            j++;
        }
        return count;
    }
};
1619. Mean of Array After Removing Some Elements
class Solution {
public:
    double trimMean(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int remove=n*0.05;
        double sum=0;
        for(int i=remove;i<n-remove;i++){
            sum+=arr[i];
        }
        return sum/(n-2*remove);
    }
};
1984. Minimum Difference Between Highest and Lowest of K Scores
class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int minimumDifference=INT_MAX;
        for(int i=0;i<=nums.size()-k;i++){
            int j=nums.size()-1;
            minimumDifference=min(minimumDifference,nums[i+k-1]-nums[i]);
        }
        return minimumDifference;
    }
};
1232. Check If It Is a Straight Line
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0=coordinates[0][0];
        int y0=coordinates[0][1];
        int x1=coordinates[1][0];
        int y1=coordinates[1][1];
        for(int i=2;i<coordinates.size();i++){
            int x=coordinates[i][0];
            int y=coordinates[i][1];
            if((y1-y0)*(x-x0)!=(y-y0)*(x1-x0)) return false;
        }
        return true;
    }
};
1991. Find the Middle Index in Array
class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int total=accumulate(nums.begin(),nums.end(),0);
        int left=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            int right=total-left-nums[i];
            if(left==right) return i;
            left+=nums[i];
        }
        return -1;
    }
};
LEETCODE  STOI 
class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int n=s.length();
        while(i<n&&isspace(s[i])){
            i++;
        }
        if(i==n) return 0;
        bool negative=false;
        if(s[i]=='-'){
            negative=true;
            i++;
        }
        else if(s[i]=='+'){
            i++;
        }
        else if(!isdigit(s[i])){
            return 0;
        }
        if(i==n) return 0;
        while(i<n&&s[i]=='0'){
            i++;
        }
        if(i==n) return 0;
        int ans=0;
        int max=INT_MAX/10;
        int min=INT_MIN/10;
        while(i<n&&isdigit(s[i])){
            int digit=s[i]-'0';
            if(ans>max) return INT_MAX;
            else if(ans==max&&digit>7) return INT_MAX;
            if(ans<min) return INT_MIN;
            else if(ans==min&&digit>8) return INT_MIN;             
            if(negative) ans=ans*10+(-digit);
            else ans=ans*10+digit;
            i++;
        }
        return ans;
    }
};
135. Candy
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        vector<int>candies(n,1);
        if(n<2){
            return 1;
        }
        for(int i=1;i<n;i++){
            if(ratings[i-1]<ratings[i]&&candies[i]<=candies[i-1]){
                candies[i]=candies[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
           if(ratings[i]>ratings[i+1]&&candies[i]<=candies[i+1]){
                candies[i]=candies[i+1]+1;
            }
        }
        int total=0;
        for(int i=0;i<n;i++){
            total+=candies[i];
        }
        return total;
    }
};
215. Kth Largest Element in an Array
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>q;
        for(int i=0;i<nums.size();i++){
            q.push(nums[i]);
        }
        for(int i=0;i<k;i++){
            if(i==k-1) return q.top();
            else q.pop();
        }
        return -1;
    }
};
2784. Check if Array is Good
class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-1;i++){
            if(nums[i]!=i+1) return false;
        }
        if(nums[n-1]!=n-1) return false;
        return true;
    }
};
2465. Number of Distinct Averages
class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0;
        int j=nums.size()-1;
        unordered_set<int>s;
        while(i<=j){
            int sum=nums[i]+nums[j];
            s.insert(sum);
            i++;
            j--;
        }
        return s.size();
    }
};
392. Is Subsequence leetcode
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        int j=0;
        while(i<s.length()&&j<t.length()){
            if(t[j]==s[i]){
                i++;
            }
            j++;
        }
        if(i==s.length()) return true;
        return false;
    }
};
1122. Relative Sort Array
class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int,int>mpp;
        for(int i=0;i<arr1.size();i++){
            mpp[arr1[i]]++;
        }
        vector<int>ans;
        for(int i=0;i<arr2.size();i++){
            while(mpp[arr2[i]]>0){
                ans.push_back(arr2[i]);
                mpp[arr2[i]]--;
            }
        }
        vector<int>remaining;
        for(auto it:mpp){
            while(it.second>0){
                remaining.push_back(it.first);
                it.second--;
            }
        }
        sort(remaining.begin(),remaining.end());
        ans.insert(ans.end(),remaining.begin(),remaining.end());
        return ans;
    }
};
1089. Duplicate Zeros
class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n=arr.size();
        int zeros=0;
        for(int i:arr){
            if(i==0) zeros++;
        }
        int i=n-1;
        int j=n+zeros-1;
        while(i<j){
            if(j<n){
                arr[j]=arr[i];
            }
            j--;
            if(arr[i]==0){
                if(j<n){
                    arr[j]=arr[i];
                }
                j--;
            }
            i--;    
        }
    }
};
2833. Furthest Point From Origin
class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int left=0;
        int right=0;
        int dash=0;
        for(int i=0;i<moves.length();i++){
            if(moves[i]=='L') left++;
            else if(moves[i]=='R') right++;
            else dash++;
        }
        return abs(left-right)+dash;
    }
};
2558. Take Gifts From the Richest Pile
class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int n=gifts.size();
        priority_queue<int>pq;
        for(int i=0;i<n;i++){
            pq.push(gifts[i]);
        }
        long long ans=0;
        while(k--){
            pq.push(sqrt(pq.top()));
            pq.pop();
        }
        for(int i=0;i<n;i++){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};
238. Product of Array Except Self
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& arr) {
        int n=arr.size();
        vector<int>ans(n,1);
        for(int i=1;i<n;i++){
            ans[i]=ans[i-1]*arr[i-1];
        }
        int rightProduct=1;
        for(int i=n-2;i>=0;i--){
            rightProduct*=arr[i+1];
            ans[i]*=rightProduct;
        }
        return ans;
    }
};
328. Odd Even Linked List
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(!head||!head->next) return head;
        ListNode* odd=head;
        ListNode* even=head->next;
        ListNode* evenHead=even;
        while(even!=nullptr&&even->next!=nullptr){
            odd->next=even->next;
            odd=odd->next;
            even->next=odd->next;
            even=even->next;
        }
        odd->next=evenHead;
        return head;
    }
};
1963. Minimum Number of Swaps to Make the String Balanced
class Solution {
public:
    int minSwaps(string s) {
        int imbalance=0;
        int swap=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='[') imbalance++;
            else imbalance--;
            if(imbalance<0){
                swap++;
                imbalance=1;
            }
        }
        return swap;
    }
};
28. Find the Index of the First Occurrence in a String
class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle.size()>haystack.size()) return -1;
        int n=needle.size();
        int m=haystack.size();
        for(int i=0;i<=m-n;i++){
            string s=haystack.substr(i,n);
            if(s==needle) return i;
        }
        return -1;
    }
};

class Solution {
public:
    bool isUgly(int n) {
        if(n<=0) return false;
        while(n>1){
            if(n%2==0) n=n/2;
            else if(n%3==0) n=n/3;
            else if(n%5==0) n=n/5;
            else return false;
        }
        return true;
    }
};
3254. Find the Power of K-Size Subarrays I
class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        if(k==1) return nums;
        vector<int>ans;
        int count=1;
        for(int i=1;i<nums.size();i++) {
            if(nums[i]-nums[i - 1]==1){
                count++;
            } 
            else{
                count = 1;
            }
            if(i>=k-1){
                if(count>=k)ans.push_back(nums[i]);
                else ans.push_back(-1);
            }
        }
        return ans;
    }
};
347. Top K Frequent Elements
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>mpp;
        for(int i:nums){
            mpp[i]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
        for(auto it:mpp){
            int element=it.first;
            int count=it.second;
            pq.push({count,element});
            if(pq.size()>k) pq.pop();
        }
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
658. Find K Closest Elements
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int>ans;
        priority_queue<pair<int,int>>pq;
        for(int i=0;i<arr.size();i++){
            pq.push({abs(arr[i]-x),arr[i]});
            if(pq.size()>k) pq.pop();
        }
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
575. Distribute Candies
class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[candyType[i]]++;
        }
        int x=mpp.size();
        return min(x,n/2);
    }
};
39. Combination Sum
class Solution {
public:
    void findComibnation(int index,int target,vector<int>&arr,vector<vector<int>>&ans,vector<int>&ds){
        if(index==arr.size()){
            if(target==0) ans.push_back(ds);
            return;
        }
        if(arr[index]<=target){
            ds.push_back(arr[index]);
            findComibnation(index,target-arr[index],arr,ans,ds);
            ds.pop_back();
        }
        findComibnation(index+1,target,arr,ans,ds);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>ds;
        findComibnation(0,target,candidates,ans,ds);
        return ans;
    }
};
1929. Concatenation of Array
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(2*n,0);
        for(int i=0;i<n;i++){
            ans[i]=nums[i];
        }
        for(int i=0;i<n;i++){
            ans[i+n]=nums[i];
        }
        return ans;
    }
};
796. Rotate String
class Solution {
public:
    bool rotateString(string s, string goal) {
        for(int i=0;i<s.size();i++){
            char c=s[0];
            s.erase(0,1);
            s.push_back(c);
            if(s==goal) return true;
        }
        return false;
    }
};
40. Combination Sum II
class Solution {
public:
    void findCombination(int index,int target,vector<int>&arr,vector<vector<int>>&ans,vector<int>&ds){
        if(target==0){
            ans.push_back(ds);
            return;
        }
        for(int i=index;i<arr.size();i++){
            if(i>index&&arr[i]==arr[i-1]) continue;
            if(arr[i]>target) break;
            ds.push_back(arr[i]);
            findCombination(i+1,target-arr[i],arr,ans,ds);
            ds.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>ds;
        findCombination(0,target,candidates,ans,ds);
        return ans;
    }
};
547. Number of Provinces
class Solution {
public:
    void dfs(int i,vector<vector<int>>&adj,vector<bool>&vis){
        vis[i]=true;
        for(int j=0;j<adj[i].size();j++){
            if(adj[i][j]==1&&!vis[j]){
                dfs(j,adj,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool>vis(n,false);
        int count=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,isConnected,vis);
                count++;
            }
        }
        return count;
    }
};
78. Subsets
class Solution {
public:
    void printsubset(vector<int>& nums,vector<int>subset,int i,vector<vector<int>>&result){
        if(i==nums.size()){
            result.push_back({subset});
            return;
        }
        subset.push_back(nums[i]);
        printsubset(nums,subset,i+1,result);
        subset.pop_back();
        printsubset(nums,subset,i+1,result);
    }
    vector<vector<int>> subsets(vector<int>& nums){
        vector<vector<int>>result;
        vector<int>subset;
        printsubset(nums,subset,0,result);
        return result;
    }
};
22. Generate Parentheses
class Solution {
public:
    void generate(vector<string>&ans,int open,int close,string s,int n){
        if(open==n&&close==n){
            ans.push_back(s);
            return;
        }
        if(open<n) generate(ans,open+1,close,s+'(',n);
        if(close<open) generate(ans,open,close+1,s+')',n);
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        int open=0;
        int close=0;
        generate(ans,open,close,"",n);
        return ans;
    }
};
57. Insert Interval
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>>ans;
        for(int i=0;i<intervals.size();i++){
            vector<int>currentInterval=intervals[i];
            if(currentInterval[1]<newInterval[0]) ans.push_back(currentInterval);
            else if(currentInterval[0]>newInterval[1]){
                ans.push_back(newInterval);
                newInterval=currentInterval;
            }
            else{
                newInterval[0]=min(currentInterval[0],newInterval[0]);
                newInterval[1]=max(currentInterval[1],newInterval[1]);
            }
        }
        ans.push_back(newInterval);
        return ans;
    }
};
56. Merge Intervals
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        for(int i=0;i<intervals.size();i++){
            if(ans.empty()||ans.back()[1]<intervals[i][0]){
                ans.push_back(intervals[i]);
            }
            else{
                if(intervals[i][1]>ans.back()[1]){
                    ans.back()[1]=intervals[i][1];
                }
            }
        }
        return ans;
    }
};
232. Implement Queue using Stacks
class MyQueue {
public:
    stack<int>s1;
    stack<int>s2;
    MyQueue() {
        
    }
    
    void push(int x) {
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    
    int pop() {
        int ans=s1.top();
        s1.pop();
        return ans;
    }
    
    int peek() {
        return s1.top();
    }
    
    bool empty() {
        return s1.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */

3941. Password Strength
 class Solution {
public:
    int passwordStrength(string password) {
        string matching=password;
        int total=0;
        unordered_set<char>check;
        for(int i=0;i<matching.size();i++){
            if(check.count(matching[i])) continue;
            check.insert(matching[i]);
            if(matching[i]>='a'&&matching[i]<='z') total+=1;
            else if(matching[i]>='A'&&matching[i]<='Z') total+=2;
            else if(matching[i]>='0'&&matching[i]<='9') total+=3;
            else if(matching[i]=='!'||matching[i]=='@'||matching[i]=='#'||matching[i]=='$') total+=5;
        }
        return total;
    }
};
3940. Limit Occurrences in Sorted Array
class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            if(ans.size()<k) ans.push_back(nums[i]);
            else if(ans[ans.size()-k]!=nums[i]) ans.push_back(nums[i]);
        }
        return ans;
    }
};
994. Rotting Oranges
class Solution {
public:
    bool isValid(int i,int j,int n,int m,vector<vector<int>>& grid){
        if(i>=0&&i<n&&j>=0&&j<m&&grid[i][j]==1){
            return true;
        }
        return false;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int fresh=0;
        int time=0;
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1) fresh++;
            }
        }
        if(fresh==0) return 0;
        while(!q.empty()){
            int z=q.size();
            int temp=0;
            while(z!=0){
                pair<int,int>p=q.front();
                q.pop();
                int x1=p.first;
                int y1=p.second;
                int ax[4]={1,-1,0,0};
                int ay[4]={0,0,1,-1};
                for(int i=0;i<4;i++){
                    int x=ax[i]+x1;
                    int y=ay[i]+y1;
                    if(isValid(x,y,n,m,grid)){
                        temp++;
                        grid[x][y]=2;
                        q.push({x,y});
                    }
                }
                z--;
            }
            if(temp!=0) time++;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    time=0;
                    break;
                }    
            }
        }
        return (time==0)?-1:time;
    }
};
3942. Minimum Operations to Sort a Permutation
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int zeroIndex=0;
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                zeroIndex=i;
                break;
            }
        }
        bool right=true;
        for(int i=1;i<n;i++){
            int prev=(zeroIndex+i-1)%n;
            int cur=(zeroIndex+i)%n;
            if(nums[prev]>nums[cur]){
                right=false;
                break;
            }
        }
        if(right){
            ans=min(ans,zeroIndex);
            ans=min(ans,n-zeroIndex+2);
        }
        bool left=true;
        for(int i=1;i<n;i++){
            int prev=(zeroIndex-(i-1)+n)%n;
            int cur=(zeroIndex-i+n)%n;
            if(nums[prev]>nums[cur]){
                left=false;
                break;
            }
        }
        if(left){
            ans=min(ans,zeroIndex+2);
            ans=min(ans,n-zeroIndex);
        }
        return ans==INT_MAX?-1:ans;
    }
};
2483. Minimum Penalty for a Shop
class Solution {
public:
    int bestClosingTime(string customers) {
        int n=customers.size();
        int penalty=count(customers.begin(),customers.end(),'Y');
        int minmPenalty=penalty;
        int minHour=0;
        for(int i=0;i<n;i++){
            if(customers[i]=='Y'){
                penalty--;
            }
            else{
                penalty++;
            }
            if(penalty<minmPenalty){
                minmPenalty=penalty;
                minHour=i+1;
            }
        }
        return minHour;
    }
};
989. Add to Array-Form of Integer
class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        if(k==0) return num;
        for(int i=num.size()-1;i>=0;i--){
            int sum=num[i]+k;
            num[i]=sum%10;
            k=sum/10;
        }
        while(k>0){
            num.insert(num.begin(),k%10);
            k=k/10;
        }
        return num;
    }
};

class Solution {
public:
    static bool compare(vector<int>&a,vector<int>&b){
        if(a[0]==b[0]) return a[1]<b[1];
        return a[0]>b[0];
    }
    string sortVowels(string s) {
        int n=s.length();
        string vowel="aeiou";
        vector<vector<int>>count(5,{0,-1,0});
        for(int i=0;i<5;i++){
            count[i][2]=i;
        }
        for(int i=0;i<n;i++){
            char ch=s[i];
            int position=vowel.find(ch);
            if(position!=string::npos){
                count[position][0]++;
                if(count[position][1]==-1){
                    count[position][1]=i;
                }
            }
        }
        sort(count.begin(),count.end(),compare);
        int j=0;
        for(int i=0;i<n;i++){
            char ch=s[i];
            int position=vowel.find(ch);
            if(position!=string::npos){
                s[i]=vowel[count[j][2]];
                count[j][0]--;
                if(count[j][0]==0) j++;
            }
        }
        return s;
    }
};
 //By ayush_anand123, contest: Codeforces Round 535 (Div. 3), problem: (A) Two distinct points, Accepted, #, Copy
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int l1,r1,l2,r2;
        cin>>l1>>r1>>l2>>r2;
        int a=l1;
        int b;
        if(l2==a) b=r2;
        else b=l2;
        cout<<a<<" "<<b<<endl;
    }
}

 //By ayush_anand123, contest: Codeforces Round 535 (Div. 3), problem: (B) Divisors of Two Integers, Accepted, #, Copy
#include <bits/stdc++.h>
using namespace std;
int main() {
	// your code goes here
    int n;
    cin>>n;
    vector<int>arr(n);
    map<int,int>mpp;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    sort(arr.begin(),arr.end());
    int x=arr.back();
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            mpp[i]--;
            if(i!=x/i) mpp[x/i]--;
        }    
    }
    int y=1;
    for(int i=n-1;i>=0;i--){
        if(mpp[arr[i]]>0){
            y=arr[i];
            break;
        }
    }
    cout<<x<<" "<<y<<endl;
}
3927. Minimize Array Sum Using Divisible Replacements
class Solution {
public:
    long long minArraySum(vector<int>& nums) {
        int n=nums.size();
        map<long,long>mpp;
        int max_element=INT_MIN;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
            max_element=max(max_element,nums[i]);
        }
        long long sum=0;
        for(auto it=mpp.begin();it!=mpp.end();it++){
            long long element=it->first;
            long long count=it->second;
            if(count==0) continue;
            for(long long cur=element;cur<=max_element;cur+=element){
                if(mpp.count(cur)&&mpp[cur]>0){
                    sum+=mpp[cur]*element;
                    mpp[cur]=0;
                }
            }
        }
        return sum;
    }
};
//3986. Number of Elapsed Seconds Between Two Times
class Solution {
public:
    int toSeconds(string time){
        int h=stoi(time.substr(0,2));
        int m=stoi(time.substr(3,2));
        int s=stoi(time.substr(6,2));
        return 3600*h+60*m+s;
    }
    int secondsBetweenTimes(string startTime, string endTime) {
        return toSeconds(endTime)-toSeconds(startTime);
    }
};
//3982. Sum of Integers with Maximum Digit Range
class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++){
            int maxm=INT_MIN;
            int minm=INT_MAX;
            int a=nums[i];
            while(a>0){
                int b=a%10;
                minm=min(minm,b);
                maxm=max(maxm,b);
                a/=10;
            }
            ans.push_back(maxm-minm);
        }
        int DigitRange=*max_element(ans.begin(),ans.end());
        int sum=0;
        for(int i=0;i<n;i++){
            if(ans[i]==DigitRange) 
                sum+=nums[i];
        }
        return sum;
    }
};
// 3974. Maximum Total Sum of K Selected Elements
class Solution {
public:
    long long maxSum(vector<int>& nums, int k, int mul) {
        sort(nums.rbegin(),nums.rend());
        long long sum=0;
        for(int i=0;i<k;i++){
            if(mul>1) sum+=(long)nums[i]*mul;
            else sum+=nums[i];
            mul--;
        }
        return sum;
    }
};
3959. Check Good Integer
class Solution {
public:
    bool checkGoodInteger(int n) {
        int sum=0;
        int square=0;
        while(n>0){
            int rem=n%10;
            sum+=rem;
            square+=rem*rem;
            n/=10;
        }
        return square-sum>=50;
    }
};
3658. GCD of Odd and Even Sums
class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int evenSum=0;
        int oddSum=0;
        for(int i=1;i<=n;i++){
            evenSum+=2*i;
            oddSum+=2*i-1;
        }
        while(oddSum>0&&evenSum>0){
            if(oddSum>=evenSum){
                oddSum%=evenSum;
            }
            else evenSum%=oddSum;
        }
        if(oddSum==0) return evenSum;
        else return oddSum;
    }
};
class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        int x1=abs(start[0]-target[0]);
        int x2=abs(start[1]-target[1]);
        int distance=x1+x2;
        if(distance%2==0) return true;
        return false;
    }
};
// Leetcode 3987
class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        long long sum=0;
        int resource=k;
        long long m=1e9+7;
        for(int i=0;i<nums.size();i++){
            if(resource>=nums[i]) resource-=nums[i];
            else{
                int required=nums[i]-resource;
                int operation=(required+k-1)/k;
                resource=resource+(operation*k)-nums[i];
                sum+=operation;
            }
        }
        long long ans=(sum%m)*((sum+1)%m)/2;
        return ans%m;
    }
};
4000. Largest Integer With Given Digit Sum
class Solution {
public:
    int largestInteger(int n, int s) {
        if(s==0) return 0;
        int ans=0;
        while(n--){
            if(s>=9){
                ans=ans*10+9;
                s=s-9;
            }
            else{
                ans=ans*10+s;
                s=0;
            }
        }
        if(s>0) return -1;
        return ans;
    }
};
4001. Aggregate Two Time Series
class Solution {
public:
    vector<vector<int>> aggregateTimeSeries(vector<vector<int>>& s1, vector<vector<int>>& s2) {
        vector<vector<int>>ans;
        int n=s1.size();
        int m=s2.size();
        int i=0,j=0;
        while(i<n||j<m){
            int t;
            if(j==m||(i<n&&s1[i][0]<s2[j][0])) t=s1[i][0];
            else t=s2[j][0];
            int value1=(i<n)?s1[i][1]:0;
            int value2=(j<m)?s2[j][1]:0;
            ans.push_back({t,value1+value2});
            if(i<n&&s1[i][0]==t) i++;
            if (j<m&&s2[j][0]==t) j++;
        }
        return ans;
    }
};

//3516. Find Closest Person 
class Solution {
public:
    int findClosest(int x, int y, int z) {
        if(abs(z-y)>abs(z-x)) return 1;
        else if(abs(z-y)<abs(z-x)) return 2;
        return 0;
    }
};

//3432. Count Partitions with Even Sum Difference leetcode
class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int leftSum=0;
        int totalSum=0;
        int count=0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
        }
        for(int i=0;i<nums.size()-1;i++){
            leftSum+=nums[i];
            totalSum-=nums[i];
            if(abs(totalSum-leftSum)%2==0) count++;
        }
        return count;
    }
};

// 3442. Maximum Difference Between Even and Odd Frequency I leetcode
class Solution {
public:
    int maxDifference(string s) {
        unordered_map<int,int>mpp;
        for(char ch:s){
            mpp[ch]++;
        }
        int odd=INT_MIN;
        int even=INT_MAX;
        for(auto it:mpp){
            if(it.second%2==0) even=min(even,it.second);
            else odd=max(odd,it.second);
        }
        return odd-even;
    }
};

//3541. Find Most Frequent Vowel and Consonant leetcode
class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>mpp;
        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }
        int maxVowel=0;
        int maxConsonant=0;
        for(auto it:mpp){
            if(it.first=='a'||it.first=='e'||it.first=='i'||it.first=='o'||it.first=='u'){
                maxVowel=max(maxVowel,it.second);
            }
            else maxConsonant=max(maxConsonant,it.second);
        }
        return maxVowel+maxConsonant;
    }
};

//3545. Minimum Deletions for At Most K Distinct Characters leetcode
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }
        int distinct=mpp.size();
        if(distinct<=k) return 0;
        vector<int> count;
        for(auto it:mpp){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        int deletions=0;
        int remove=distinct-k;
        for(int i=0;i<remove;i++){
            deletions+=count[i];
        }
        return deletions;
    }
};

//4010. Maximize Pair Strength Using GCD leetcode
class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                long long b=gcd(nums[i],nums[j]);
                long long x=nums[i]/b;
                long long y=nums[j]/b;
                ans=max(ans,x*y);
            }
        }
        return ans;
    }
};

// 4012. Count of Unfinished Tasks After Each Shift
class Solution {
public:
    vector<int> countTasks(vector<int>& tasks, vector<int>& shifts) {
        int n=tasks.size();
        vector<long long> pre(n+1,0);
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i]+tasks[i];
        }
        vector<int>ans;
        int i=0;
        long long done=0;
        for(int j=0;j<shifts.size();j++){
            long long t=shifts[j];
            if(done){
                int need=tasks[i]-done;
                if(t<need){
                    done+=t;
                    ans.push_back(n-i);
                    continue;
                }
                t-=need;
                i++;
                done=0;
        }
        long long cur=pre[i]+t;
        int low=i,high=n,k=i;
        while(low<=high){
            int mid=(low+high)/2;
            if(pre[mid]<=cur){
                k=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        if(k==n){
            ans.push_back(0);
            i=0;
            done=0;
            continue;
        }
        done=cur-pre[k];
            i=k;
            if(done==tasks[i]){
                i++;
                done=0;
                if(i==n){
                    ans.push_back(0);
                    i=0;
                    done=0;
                    continue;
                }
                else
                    ans.push_back(n-i);
            }
            else{
                ans.push_back(n-i);
            }
        }
        return ans;
    }
};

// 4011. Count Subarrays With Even Odd Ratio I
class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int n=nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int even=0;
            int odd=0;
            for(int j=i;j<n;j++){
                if(nums[j]%2==0)  even++;
                else odd++;
                if(odd>0){
                    long long left=1LL * even * b;
                    long long right=1LL * odd * a;
                    if(left<=right) ans++;
                }
                
            }
        }
        return ans;
    }
};

//3550. Smallest Index With Digit Sum Equal to Index
class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int i=0;
        int minIndex=INT_MAX;
        int n=nums.size();
        while(n--){
            int x=nums[i];
            int sum=0;
            while(x>0){
                sum+=x%10;
                x/=10;
            }
            if(sum==i) minIndex=min(minIndex,i);
            i++;
        }
        return (minIndex==INT_MAX)?-1:minIndex;
    }
};

//3560. Find Minimum Log Transportation Cost
class Solution {
public:
    long long minCuttingCost(int n, int m, int k) {
        long long ans=0;
        if(m<=k && n<=k) return 0;
        else if(m>k) ans+=long(m-k)*k;
        else ans+=long(n-k)*k;
        return ans;
    }
};

// 3561. Resulting String After Adjacent Removals
class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(!st.empty()&&((abs(st.top()-s[i])==1)||abs(st.top()-s[i])==25)){
                st.pop();
            }
            else st.push(s[i]);
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

// 3582. Generate Tag for Video Caption leetcode 
class Solution {
public:
    string generateTag(string caption) {
        int n=caption.length();
        string ans="#";
        for(int i=0;i<n;i++){
            if(caption[i]==' ') continue;
            if(i>0 && caption[i-1]==' '){
                if(islower(caption[i])) caption[i]=toupper(caption[i]);
            }
            else{
                if(isupper(caption[i])) caption[i]=tolower(caption[i]);
            }
            ans+=caption[i];
        }
        if(ans.length()>=1) ans[1]=tolower(ans[1]);
        return ans.substr(0,100);
    }
};

//2047. Number of Valid Words in a Sentence leetcode
class Solution {
public:
    bool valid(string s){
        int hyphen=0;
        int punctuation=0;
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            if(isdigit(ch)) return false;
            if(ch=='-'){
                hyphen++;
                if(hyphen>1) return false;
                if(i==0 || i==s.length()-1) return false;
                if(!islower(s[i-1])||!islower(s[i+1])) return false;
            }
            if(ch=='!'||ch=='.'||ch==','){
                punctuation++;
                if(punctuation>1) return false;
                if(i!=s.length()-1) return false;
            }    
        }
        return true;
    }
    int countValidWords(string sentence) {
        string token;
        int count=0;
        for(int i=0;i<=sentence.length();i++){
            if(i==sentence.length()||sentence[i]==' '){
                if(!token.empty()){
                    if(valid(token)) count++;
                    token.erase();
                }
            }
            else{
                token+=sentence[i];
            }
        }
        return count;
    }
};

599. Minimum Index Sum of Two Lists leetcode
class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,int>mpp;
        for(int i=0;i<list1.size();i++){
            mpp[list1[i]]=i;
        }
        vector<string>ans;
        int minIndex=INT_MAX;
        for(int i=0;i<list2.size();i++){
            if(mpp.find(list2[i])!=mpp.end()){
                int sum=i+mpp[list2[i]];
                if(sum<minIndex){
                    minIndex=sum;
                    ans.clear();
                    ans.push_back(list2[i]);
                }
                else if(sum==minIndex) ans.push_back(list2[i]);
            }
        }
        return ans;
    }
};

// 51. N-Queens leetcode
class Solution {
public:
    bool isSafe(vector<string> &board,int row,int col,int n){
        //row
        for(int j=0;j<n;j++){
            if(board[row][j]=='Q'){
                return false;
            }
        }
        // column
        for(int i=0;i<n;i++){
            if(board[i][col]=='Q'){
                return false;
            }
        }
        // left diagonal
        for(int i=row,j=col;i>=0 && j>=0 ;i--,j--){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        // right diagonal
        for(int i=row,j=col;i>=0 && j<n ;i--,j++){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        return true;
    }
    void nQueens(vector<string> &board, int row,int n,vector<vector<string>> &ans){
        if(row==n){
            ans.push_back(board);
            return;
        }
        for(int j=0;j<n;j++){
            if(isSafe(board,row,j,n)) {
                board[row][j]='Q';
                nQueens(board,row+1,n,ans);
                board[row][j]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;
        nQueens(board,0,n,ans);
        return ans;
    }
};

// Minimum Increment or Double Operations to Convert GFG
class Solution {
  public:
    int countMinOperations(vector<int>& arr) {
        // code here
        int decrementCount=0;
        int maxDivideCount=0;
        for(int i=0;i<arr.size();i++){
            int num=arr[i];
            int divideCount=0;
            while(num>0){
                if(num % 2 == 1){
                    num--;
                    decrementCount++;
                }
                else{
                    divideCount++;
                    num=num/2;
                }
            }
            maxDivideCount=max(divideCount,maxDivideCount);
        }
        return decrementCount+maxDivideCount;
    }
};

1551. Minimum Operations to Make Array Equal
class Solution {
public:
    int minOperations(int n) {      
        int target=n;
        int count=0;
        for(int i=0;i<n/2;i++){
            count+=target-(2*i+1);
        }
        return count;
    }
};

// optimal solution 
class Solution {
public:
    int minOperations(int n) {
        //optimal solution
        return n*n/4;
    }
};

1464. Maximum Product of Two Elements in an Array leetcode
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max1=0;
        int max2=0;
        for(int i:nums){
            if(i>max1){
                max2=max1;
                max1=i;
            }
            else if(i>max2){
                max2=i;
            }
        }
        return (max1-1)*(max2-1);
    }
};

//1979. Find Greatest Common Divisor of Array
class Solution {
public:
    int findGCD(vector<int>& nums) {
        int ans;
        int min=INT_MAX;
        int max=INT_MIN;
        for(int x:nums){
            if(x<min) min=x;
            if(x>max) max=x;
        }
        ans=gcd(min,max);
        return ans;
    }
};

1773. Count Items Matching a Rule leetcode 
class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int index;
        if (ruleKey == "type") index = 0;
        else if (ruleKey == "color")index = 1;
        else{
            index = 2;
        }
        int count = 0;
        for (auto item : items) {
            if (item[index] == ruleValue) {
                count++;
            }
        }
        return count;
    }
};

// 4014. Minimum Total Price After Applying Discounts leetcode 
class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        sort(prices.rbegin(),prices.rend());
        sort(discounts.rbegin(),discounts.rend());
        int n = min(prices.size(),discounts.size());
        double ans = 0.0;
        for (int i = 0; i < (int)prices.size(); ++i) {
            if (i < n) {
                ans += (double)prices[i] * (100.0 - discounts[i]) / 100.0;
            } else {
                ans += prices[i];
            }
        }
        return ans;
    }
};

1572. Matrix Diagonal Sum leetcode
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum=0;
        int n=mat.size();
        for(int i=0;i<n;i++){
            sum += mat[i][i] + mat[i][n-i-1];
        }
        if (n%2==1) sum-= mat[n/2][n/2];
        return sum;
    }
};


2550. Count Collisions of Monkeys on a Polygon
class Solution {
public:
    long long power(long long a,long long n){
        long long mod=1e9+7;
        long long ans=1;
        while(n>0){
            if(n%2==1){
                ans=(ans*a)%mod;
                n--;
            }
            else{
                a=(a*a)%mod;
                n/=2;
            }
        }
        return ans;
    }
    int monkeyMove(int n) {
        int mod=1e9 + 7;
        return (power(2,n)-2+mod)%mod;
    }
};

372. Super Pow leetcode 
class Solution {
public:
    int exponent(int a,int b){
        int ans=1;
        for(int i=0;i<b;i++){
            ans=(ans*a)%1337;
        }
        return ans;
    }
    int superPow(int a, vector<int>& b) {
        a=a%1337;
        int ans=1;
        for(int i=0;i<b.size();i++){
            ans=exponent(ans,10)*exponent(a,b[i])%1337;
        }
        return ans;
    }
};

1760. Minimum Limit of Balls in a Bag leetcode 
class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int high=*max_element(nums.begin(),nums.end());
        int low=1;
        int ans=high;
        while(low<high){
            int penalty=(high+low)/2;
            int ops = 0;
            for(int i=0;i<nums.size();i++){
                if(nums[i]>penalty){
                    if(nums[i]%penalty==0) ops+=(nums[i]/penalty)-1;
                    else ops+=nums[i]/penalty;
                }    
            }
            if(ops<=maxOperations){
                ans=penalty;
                high=penalty;
            }
            else{
                low=penalty+1;
            }
        }
        return ans;
    }
};

// 1748. Sum of Unique Elements leetcode
class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int sum=0;
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            if(it.second==1) sum+=it.first;
        }
        return sum;
    }
};


// 1854. Maximum Population Year leetcode 
class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int years[101] = {0};
        for(int i=0;i<logs.size();i++) {
            years[logs[i][0]-1950]++;
            years[logs[i][1]-1950]--;
        }
        int population=0;
        int maxPopulation=0;
        int answer=1950;
        for (int i=0;i<=100;i++) {
            population += years[i];
            if (population > maxPopulation) {
                maxPopulation = population;
                answer = 1950 + i;
            }
        }
        return answer;
    }
};

// 49. Group Anagrams leetcode 
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<string>>mpp;
        for(int i=0;i<strs.size();i++){
            string word=strs[i];
            sort(word.begin(),word.end());
            if(mpp.find(word)!=mpp.end()){
                mpp[word].push_back(strs[i]);
            }
            else{
                mpp[word]={strs[i]};
            }
        }
        vector<vector<string>>ans;
        for(auto it:mpp){
            ans.push_back(it.second);
        }
        return ans;
    }
};

// 1603. Design Parking System leetcode
class ParkingSystem {
public:
    int b,m,s;
    ParkingSystem(int big, int medium, int small) {
        b=big;
        m=medium;
        s=small;
    }
    bool addCar(int carType) {
        if(carType==1 && b>0){
            b--;
            return true;
        }
        else if(carType==2 && m>0){
            m--;
            return true;
        }
        else if(carType==3 && s>0){
            s--;
            return true;
        }
        return false;
    }
};


1732. Find the Highest Altitude leetcode 
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int highest=0;
        int altitude=0;
        for(int i=0;i<gain.size();i++){
            altitude+=gain[i];
            highest=max(highest,altitude);
        }
        return highest;
    }
};

1512. Number of Good Pairs
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans+=mpp[nums[i]];
            mpp[nums[i]]++;
        }
        return ans;
    }
};

Q1. Nearest Available Drone Leetcode
class Solution {
public:
    int nearestDrone(vector<vector<int>>& drones, vector<int>& target) {
        int minDist=INT_MAX;
        int ans=-1;
        for(int i=0;i<drones.size();i++){
            int x=drones[i][0];
            int y=drones[i][1];
            int dist=abs(x-target[0])+abs(y-target[1]);
            if(dist<=drones[i][2] && dist<minDist){
                minDist=dist;
                ans=i;
            }
        }
        return ans;
    }
};

Q2. Minimize the Maximum Waiting Time at Synchronized Traffic Lights leetcode 515 contest
class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {
        int maxlight=0;
        for(int i=0;i<lights.size();i++){
            maxlight=max(maxlight,lights[i]);
        }
        int ans=0;
        for(int i=0;i<arrivalTime.size();i++){
            int a=arrivalTime[i];
            int r=a%period;
            int wait;
            if(r<maxlight){
                wait=0;
            }
            else{
                wait=period-r;
            }
            ans=max(ans,wait);
        }
        return ans;
    }
};

Q3. Maximum Gap Between Stations leetcode 515 contest
class Solution {
public:
    int maximumGap(string skill, string station) {
        int n=skill.size();
        vector<int>left(n);
        vector<int>right(n);
        int ans=0;
        int j=0;
        for(int i=0;i<n;i++){
            while(station[j]!=skill[i]){
                j++;
            }
            left[i]=j;
            j++;
        }
        j=station.size()-1;
        for(int i=n-1;i>=0;i--){
            while(station[j]!=skill[i]){
                j--;
            }
            right[i]=j;
            j--;
        }
        for(int i=1;i<n;i++){
            ans=max(ans,right[i]-left[i-1]);
        }
        return ans;
    }
};

1588. Sum of All Odd Length Subarrays leetcode 
class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum=0;
        int n=arr.size();
        for(int i=0;i<n;i++){
            int total=(i+1)*(n-i);
            int oddCount=(total+1)/2;
            sum+=arr[i]* oddCount;
        }
        return sum;
    }
};

1539. Kth Missing Positive Number leetcode 
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int high=arr.size()-1;
        int low=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            int missing=arr[mid]-(mid+1);
            if(missing<k){
                low=mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return low+k;
    }
};


1528. Shuffle String leetcode 
class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string ans=s;
        for(int i=0;i<s.length();i++){
            ans[indices[i]]=s[i];
        }
        return ans;
    }
};


2500. Delete Greatest Value in Each Row
class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int sum=0;
        for(auto &row:grid){
            sort(row.begin(),row.end());
        }
        for(int col=grid[0].size()-1;col>=0;col--){
            int mx=0;
            for(int row=0;row<grid.size();row++){
                mx=max(mx,grid[row][col]);
            }
            sum+=mx;
        }
        return sum;
    }
};


1047. Remove All Adjacent Duplicates In String leetcode 
class Solution {
public:
    string removeDuplicates(string s) {
        vector<char> v;
        for(int i=0;i<s.length();i++){
            if(!v.empty()&&v.back()==s[i]){
                v.pop_back();
            }
            else{
                v.push_back(s[i]);
            }
        }
        return string(v.begin(),v.end());
    }
};

3471. Find the Largest Almost Missing Integer leetcode
class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int ans = -1;
        unordered_map<int,int>mpp;
        int n = nums.size();
        for(int i = 0; i < nums.size(); i++){
            mpp[nums[i]]++;
        }
        if(k==1){
            for(auto it:mpp){
                if(it.second == 1) ans=max(ans,it.first);
            }
        }
        if(k==n){
            for(int i = 0;i < nums.size(); i++){
                ans=max(ans,nums[i]);
            }
        }
        if(k<n){
            if(mpp[nums[0]]==1) ans=max(ans,nums[0]);
            if(mpp[nums[n-1]]==1) ans=max(ans,nums[n-1]);
        }
        return ans;
    }
};

2506. Count Pairs Of Similar Strings leetcode 
class Solution {
public:
    int similarPairs(vector<string>& words) {
        int count = 0;
        unordered_map<string,int> mpp;
        for(auto it:words){
            sort(it.begin(),it.end());
            it.erase(unique(it.begin(),it.end()),it.end());
            count+=mpp[it];
            mpp[it]++;
        }
        return count;
    }
};

75. Sort Colors leetcode 
class Solution {
public:
    void sortColors(vector<int>& nums) {    
        int i=0;
        int j=0;
        int k=nums.size()-1;
        while(j<=k){
            if(nums[j]==1) j++;
            else if(nums[j]==2){
                swap(nums[j],nums[k]);
                k--;
            }
            else{
                swap(nums[i],nums[j]);
                i++;
                j++;
            }
        }
    }
};

1752. Check if Array Is Sorted and Rotated leetcode 
class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=1;i<n;i++){
            if(nums[i]< nums[i-1]) count++;
        }
        if(nums[n-1]>nums[0]) count++;
        if(count<=1) return true;
        else return false;
    }
};


2149. Rearrange Array Elements by Sign leetcode 
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n);
        int positiveIndex=0;
        int negativeIndex=1;
        for(int i = 0;i<n;i++){
            if(nums[i]>0){
                ans[positiveIndex]=nums[i];
                positiveIndex+=2;
            }
            else{
                ans[negativeIndex]=nums[i];
                negativeIndex+=2;
            }
        }
        return ans;
    }
};

560. Subarray Sum Equals K leetcode 560
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        int prefixSum=0;
        int count=0;
        mpp[0]=1;
        for(int i=0;i<nums.size();i++){
            prefixSum+=nums[i];
            int required=prefixSum-k;
            count+=mpp[required];
            mpp[prefixSum]++;
        }
        return count;
    }
};

896. Monotonic Array leetcode
class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool increasing=true;
        bool decreasing=true;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[i-1]) increasing=false;
            if(nums[i]>nums[i-1]) decreasing=false;
        }
        return increasing || decreasing;
    }
};


169. Majority Element leetcode
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // boyer moore algorithm
        int count=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(count==0){
                ans=nums[i];
            }
            if(nums[i]==ans) count++;
            else count--;
        }
        return ans;
    }
};


152. Maximum Product Subarray leetcode 
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefix=1;
        int suffix=1;
        int ans=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(prefix==0) prefix=1;
            if(suffix==0) suffix=1;
            prefix=prefix * nums[i];
            suffix=suffix * nums[n-i-1];
            ans= max(ans,max(prefix,suffix));
        }
        return ans;
    }
};

2656. Maximum Sum With Exactly K Elements leetcode
class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int sum=0;
        int n=nums.size();
        while(k--){
            int m=nums[n-1];
            sum+=m;
            nums.pop_back();
            nums.push_back(m+1);
        }
        return sum;
    }
};

2570. Merge Two 2D Arrays by Summing Values leetcode 
class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> ans;
        int i=0;
        int j=0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i][0] == nums2[j][0]){
                ans.push_back({nums1[i][0], nums1[i][1]+nums2[j][1]});
                i++;
                j++;
            }
            else if(nums1[i][0]<nums2[j][0]){
                ans.push_back(nums1[i]);
                i++;
            }
            else if(nums1[i][0]>nums2[j][0]){
                ans.push_back(nums2[j]);
                j++;
            }
        }
        while(i<nums1.size()){
            ans.push_back(nums1[i]);
            i++;
        }
        while(j<nums2.size()){
            ans.push_back(nums2[j]);
            j++;
        }
        return ans;
    }
};

2562. Find the Array Concatenation Value leetcode
class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        long long sum=0;
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            string s= to_string(nums[i]) + to_string(nums[j]);
            int concate= stoi(s);
            sum += concate;
            i++;
            j--;
        }
        if(i==j){
            sum+=nums[i];
        }
        return sum;
    }
};

2540. Minimum Common Value leetcode
class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int i=0,j=0;
        while(i<nums1.size() && j<nums2.size()){
            if(nums1[i]==nums2[j]){
                return nums1[i];
            }
            else if(nums1[i]<nums2[j]){
                i++;
            }
            else j++;
        }
        return -1;
    }
};

860. Lemonade Change leetcode 
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int ten=0;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                five++;
            }
            else if(bills[i] == 10){
                if(five == 0) return false;
                five--;
                ten++;
            }
            else if(bills[i] == 20){
                if(ten>0 && five>0){
                    five--;
                    ten--;
                }
                else if(five>=3){
                    five -=3;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};

4030. Check ASCII Palindromic leetcode
class Solution {
public:
    bool isPalindromic(string s) {
        string binary;
        for(char c:s){
            binary += bitset<8>(c).to_string();
        }
        int i=0;
        int j=binary.size()-1;
        while(i<j){
            if(binary[i]!=binary[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};

4031. Find All Numbers Disappeared in an Array II leetcode
class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        vector<vector<int>> ans;
        vector<int> freq(100001,0);
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        int start = -1;
        for(int i=lower;i<=upper;i++){
            if(freq[i]==0){
                if(start==-1){
                    start=i;
                }
            }
            else{
                if(start!=-1){
                    ans.push_back({start,i-1});
                    start=-1;
                }
            }
        }
        if(start!=-1){
            ans.push_back({start,upper});
        }
        return ans;
    }
};

1903. Largest Odd Number in String leetcode 
class Solution {
public:
    string largestOddNumber(string num) {
        for(int i=num.length()-1;i>=0;i--){
            int digit=num[i]-'0';
            if(digit%2 != 0) return num.substr(0,i+1);
        }
        return "";
    }
};

1872. Stone Game VIII
class Solution {
public:
    int stoneGameVIII(vector<int>& stones) {
        int n=stones.size();
        vector<long long> prefix(n+1);
        for(int i=0;i<n;i++){
            prefix[i+1] = prefix[i] + stones[i];
        }
        long long best= prefix[n];
        for(int i=n-1;i>=2;i--){
            best=max(best,prefix[i]-best);
        }
        return best;
    }
};

2011. Final Value of Variable After Performing Operations
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x=0;
        for(string c:operations){
            if(c[0]=='+') x++;
            else if(c[0]=='-') x--;
            else if(c[1]=='+') x++;
            else if(c[1]=='-') x--;
        }
        return x;
    }
};

2469. Convert the Temperature leetcode
class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        return {celsius+273.15, celsius*1.80+32.00};
    }
};


2600. K Items With the Maximum Sum leetcode
class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros, int numNegOnes, int k) {
        int sum=0;
        while(k>0){
            if(numOnes>0 && k>0){
                sum+=1;
                k--;
                numOnes--;
            }
            else if(numOnes==0 && numZeros>0 && k>0){
                sum+=0;
                k--;
                numZeros--;
            }
            else if(numOnes==0 && numZeros == 0 && numNegOnes>0 && k>0){
                sum+= -1;
                k--;
                numNegOnes--;
            }    
        }
        return sum;
    }
};

2678. Number of Senior Citizens leetcode
class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count=0;
        for(int i=0;i<details.size();i++){
            if(stoi(details[i].substr(11,2)) >60) count++;
        }
        return count;
    }
};


2390. Removing Stars From a String leetcode
class Solution {
public:
    string removeStars(string s) {
        for(int i=0;i<s.length();i++){
            if(s[i]=='*'){
                s.erase(i-1,2);
                i -= 2;
            }    
        }
        return s;
    }
};

2951. Find the Peaks leetcode
class Solution {
public:
    vector<int> findPeaks(vector<int>& mountain) {
        vector<int>ans;
        int n=mountain.size();
        for(int i=1;i<n-1;i++){
            if(mountain[i]>mountain[i-1] && mountain[i]>mountain[i+1]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};

2903. Find Indices With Index and Value Difference I leetcode
class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(abs(i-j)>=indexDifference && abs(nums[i]-nums[j])>=valueDifference){
                    return {i,j};
                }
            }
        }
        return {-1,-1};
    }
};

2788. Split Strings by Separator leetcode
class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        vector<string> ans;
        for(string word:words){
            string temp="";
            for(int i=0;i<word.length();i++){
                if(word[i]==separator){
                    if(!temp.empty()){
                        ans.push_back(temp);
                        temp="";
                    }
                }    
                    else{
                        temp+=word[i];
                    }
                }
                if(!temp.empty()){
                    ans.push_back(temp);
                }
            }
        return ans;
    }
};

2651. Calculate Delayed Arrival Time leetcode
class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
        int time = arrivalTime + delayedTime;
        if(time == 24) return 0;
        if(time > 24) return time-24;
        return time;
    }
};


2639. Find the Width of Columns of a Grid leetcode 
class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        vector<int> ans;
        int m = grid.size();
        int n = grid[0].size();
        for(int i = 0; i < n; i++){
            int maxm = 0;
            for(int j = 0; j < m; j++){
                string num=to_string(grid[j][i]);
                int len = num.length();
                maxm = max(len,maxm);
            }
            ans.push_back(maxm);
        }
        return ans;
    }
};


4038. Count Integers Appearing in a Single Block leetcode
class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int count=0;
        int special[101]={};
        for(int i=0;i<nums.size();i++){
            if(i==0 || nums[i] != nums[i-1]){
                special[nums[i]]++;
            }
        }
        for(int i=1;i<=100;i++){
            if(special[i]==1) count++;
        }
        return count;
    }
};


3099. Harshad Number leetcode
class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int num = x;
        int sum=0;
        while(x > 0){
            sum+= x%10;
            x /=10;
        }
        return num % sum == 0 ? sum:-1;
    }
};

3345. Smallest Divisible Digit Product I leetcode 
class Solution {
public:
    int smallestNumber(int n, int t) {
        for(int i=n;i<=100;i++){
            int x = i;
            int product=1;
            while(x>0){
                product*=x%10;
                x /= 10;
            }
            if(product % t == 0) return i;
        }
        return -1;
    }
};

1248. Count Number of Nice Subarrays leetcode
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int count=0;
        int prefix=0;
        int left = 0;
        int total =0;
        for(int right=0;right<nums.size();right++){
            if(nums[right]%2!=0){
                count++;
                prefix =0;
            }
            while(count == k){
                if(nums[left]%2!=0) count--;
                left++;
                prefix++;
            }
            total += prefix;    
        }
        return total;
    }
};

1342. Number of Steps to Reduce a Number to Zero
class Solution {
public:
    int numberOfSteps(int num) {
        int count = 0;
        while(num != 0){
            if(num % 2 == 0) num=num/2;
            else num = num - 1;
            count++;
        }
        return count;
    }
};

3005. Count Elements With Maximum Frequency leetcode
class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int ans = 0;
        unordered_map<int,int>mpp;
        for(int i = 0;i < nums.size();i++){
            mpp[nums[i]]++;
        }
        int maximumFrequency=0;
        for(auto it:mpp){
            maximumFrequency=max(maximumFrequency,it.second);
        }
        for(auto it:mpp){
            if(it.second==maximumFrequency) ans += maximumFrequency;
        }
        return ans;
    }
};


3038. Maximum Number of Operations With the Same Score I leetcode
class Solution {
public:
    int maxOperations(vector<int>& nums) {
        int count = 0;
        int score = nums[0] + nums[1];
        int current = score;
        int i = 0;
        while((i < nums.size()-1)&&(current == score)){
            current = nums[i]+nums[i+1];
            if(current == score){
                count++;
            }
            i += 2;
        }
        return count;
    }
};


3876. Construct Uniform Parity Array II leetcode
class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int minOdd = INT_MAX;
        for(int i = 0;i < nums1.size();i++){
            if(nums1[i]%2!=0){
                minOdd = min(minOdd,nums1[i]);
            }
        }
        if (minOdd == INT_MAX) return true;
        for(int i = 0;i < nums1.size();i++){
            if(nums1[i] % 2 == 0 && nums1[i] <= minOdd) return false;
        }
        return true;
    }
};

1544. Make The String Great leetcode
class Solution {
public:
    string makeGood(string s) {
        vector<char> stack;
        for(int i = 0;i<s.length();i++){
            if(!stack.empty() && abs(stack.back()-s[i])==32){
                stack.pop_back();
            }
            else stack.push_back(s[i]);
        }
        string ans(stack.begin(),stack.end());
        return ans;
    }
};

452. Minimum Number of Arrows to Burst Balloons leetcode
class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),[](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });
        int count = 1;
        int arrow=points[0][1];
        for(int i = 1;i < points.size();i++){
            if(points[i][0]>arrow){
                count++;
                arrow=points[i][1];
            }
        }
        return count;
    }
};

4039. Sum of Decoded Numbers leetcode 
class Solution {
public:
    const long long MOD = 1e9 + 7;
    long long product(long long a,long long b){
        long long result = 1;
        while(b > 0){
            if (b % 2 == 1) {
                result = (result * a) % MOD;
            }
            a = (a * a) % MOD;
            b /= 2;
        }
        return result;
    }
    int sumDecoded(vector<long long>& nums) {
        long long ans= 0;
        for(int i = 0;i < nums.size();i++){
            long long num=nums[i];
            int width = num%10;
            long long d = num/10;
            string s =to_string(d);
            long long x = stoi(s.substr(0,width));
            long long y = stoi(s.substr(width));
            ans = (ans + product(x,y)) % MOD;
        }
        return ans;
    }
};

4043. Count Rotations With Exactly K Equal Adjacent Pairs leetcode 
class Solution {
public:
    int countRotations(string s, int k) {
        int n = s.length();
        int count = 0;
        for(int i = 0 ;i < n;i++){
            if(s[i]==s[i+1]) count++;
        }
        if(s[0] == s[n-1]) count++;
        if(k == count) return n-count;
        return k == count - 1 ? count : 0;
    }
};


4044. Count Good Cyclic Rotations leetcode
class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        int count = 0;
        long long totalSum = 0;
        int n = nums.size();
        long long halfSum = 0;
        for(int i = 0;i < n;i++){
            totalSum += nums[i];
        }
        for(int i = 0;i < n/2;i++){
            halfSum += nums[i];
        }
        for(int i = 0;i < n;i++){
            if(2 * halfSum > totalSum) count++;
            halfSum += nums[(i+ n/2) %n ];
            halfSum -= nums[i];
        }
        return count;
    }
};

155. Min Stack leetcode
class MinStack {
    private:
        stack<pair<int,int>>st;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        if(st.empty()){
            st.push({value,value});
        }
        else{
            int currentMin = min(value,st.top().second);
            st.push({value,currentMin});
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top().first;
    }
    
    int getMin() {
        return st.top().second;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */


118. Pascal Triangle leetcode 
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int n = numRows;
        vector<vector<int>> ans(n);
        for(int i = 0; i < n; i++){
            ans[i].resize(i+1);
            ans[i][0] = ans[i][i] = 1;
            for(int j = 1; j <= i-1; j++){
                ans[i][j]=ans[i-1][j-1]+ans[i-1][j];
            }
        }
        return ans;
    }
};

15. 3Sum leetcode
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        if(nums.size() < 3) return ans;
        sort(nums.begin(),nums.end());
        for(int i = 0; i < nums.size() - 2; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int left = i+1;
            int right = nums.size() - 1;
            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum == 0){
                    ans.push_back({nums[i],nums[left],nums[right]});
                    right--;
                    left++;
                    while(left < right && nums[left]==nums[left-1]) left++;
                    while(left < right && nums[right]==nums[right+1]) right--;
                }
                else if(sum < 0) left++;
                else right--;
            }
        }
        return ans;
    }
};


3206. Alternating Groups I leetcode
class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int n = colors.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int left = (i - 1 + n) % n;
            int right = (i + 1) % n;
            if (colors[left] != colors[i] &&
                colors[i] != colors[right]) {
                ans++;
            }
        }
        return ans;
    }
};

3483. Unique 3-Digit Even Numbers leetcode
class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        set<int> s;
        for(int i =0 ;i < digits.size();i++){
            for(int j = 0;j < digits.size();j++){
                for(int k = 0;k < digits.size();k++){
                    if(i==j || i==k || j==k) continue;
                    if(digits[i] == 0) continue;
                    if(digits[k] % 2 != 0) continue;
                    int num = digits[i]*100+digits[j]*10+digits[k];
                    s.insert(num);
                }
            }
        }
        return s.size();
    }
};


766. Toeplitz Matrix leetcode
class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i = 0;i < n-1;i++){
            for(int j = 0;j < matrix[0].size()-1; j++){
                if(matrix[i][j]!=matrix[i+1][j+1]) return false;
            }
        }
        return true;
    }
};

930. Binary Subarrays With Sum leetcode
class Solution {
public:
    int atMost(vector<int>& nums, int goal) {
        if(goal < 0) return 0;
        int count = 0;
        int i = 0;
        int j = 0;
        int sum = 0;
        while(j < nums.size()){
            sum += nums[j];
            while(sum > goal){
                sum = sum - nums[i];
                i++;
            }
            count = count + (j-i+1);
            j++;
        }
        return count;
    } 
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};

4056. Number of Intersecting Interval Pairs I leetcode 
class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        int count = 0;
        for(int i = 0;i < intervals.size();i++){
            for(int j = i+1;j < intervals.size();j++){
                int firstPoint =  max(intervals[i][0],intervals[j][0]);
                int secondPoint = min(intervals[i][1],intervals[j][1]);
                if(firstPoint <= secondPoint) count++;
            }
        }
        return count;
    }
};


402. Remove K Digits
class Solution {
public:
    string removeKdigits(string num, int k) {
        string ans = "";
        int n = num.length();
        for(int i = 0; i < n; i++){
            while(ans.length() > 0 && ans.back() > num[i] && k > 0){
                ans.pop_back();
                k--;
            }
            if(ans.length() > 0 || num[i]!='0'){
                ans.push_back(num[i]);
            }
        }
        while(k>0 && ans.length()>0){
            ans.pop_back();
            k--;
        }
        if(ans == ""){
            return "0";
        }
        return ans;
    }
};


4065. Rearrange Array by Removing Distinct Values
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>ans;
        map<int,int> mpp;
        for(int i = 0;i < nums.size();i++){
            mpp[nums[i]]++;
        }
        while(!mpp.empty()){
            for (auto it = mpp.begin();it != mpp.end();){
                ans.push_back(it->first);
                it->second--;
                if(it->second == 0) {
                    it=mpp.erase(it);
                } 
                else{
                    it++;
                }
            }
        }
        return ans;
    }
};

242. Valid Anagram leetcode 
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mpp1;
        unordered_map<char,int> mpp2;
        if(s.length() != t.length()) return false;
        for(int i = 0;i < s.length();i++){
            mpp1[s[i]]++;
            mpp2[t[i]]++;
        }
        if(mpp1==mpp2) return true;
        return false;
    }
};


2537. Count the Number of Good Subarrays leetcode
class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0;
        int j = 0;
        long long count = 0;
        long long pairs = 0;
        unordered_map<int,int> mpp;
        while(j<nums.size()){
            pairs += mpp[nums[j]];
            mpp[nums[j]]++;
            while(pairs >= k){
                count += (n-j);
                mpp[nums[i]]--;
                pairs -= mpp[nums[i]];
                i++;
            }
            j++;
        }
        return count;
    }
};


633. Sum of Square Numbers leetcode
class Solution {
public:
    bool judgeSquareSum(int c) {
        long long n = sqrt(c);
        long long i = 0;
        long long j = n;
        while(i<=j){
            long long sum = (i*i)+(j*j);
            if(sum == c)return true;
            else if(sum < c) i++;
            else j--;
        }
        return false;
    }
};


2778. Sum of Squares of Special Elements 
class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0;i < n;i++){
            if(n%(i+1) == 0) sum += nums[i]*nums[i];
        }
        return sum;
    }
};

724. Find Pivot Index letcode
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int rightSum = 0;
        for(int i = 0;i < nums.size();i++){
            rightSum += nums[i];
        }
        int leftSum = 0;
        for(int i = 0;i < nums.size();i++){
            int val = nums[i];
            rightSum -= val;
            if(leftSum == rightSum) return i;
            leftSum += val;
        }
        return -1;
    }
};

128. Longest Consecutive Sequence leetcode
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_map<int,int>mpp;
        int maxlength = 1;
        for(int i = 0;i < nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            int x = it.first;
            if(mpp.find(x-1)==mpp.end()){
                int current = x;
                int length = 1;
                while(mpp.find(current + 1)!=mpp.end()){
                    current++;
                    length++;
                }
                maxlength = max(length,maxlength);
            }
        }
        return maxlength;
    }
};

1833. Maximum Ice Cream Bars leetcode 
class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end());
        int total = 0;
        for(int i = 0;i < costs.size();i++){
            if(costs[i]<=coins){
                total++;
                coins -= costs[i];
            }
        }
        return total;
    }
};


4061. Minimum Queen Moves to Reach Target leetcode
class Solution {
public:
    int minQueenMoves(vector<int>& source, vector<int>& target) {
        int x1 = source[0];
        int y1 = source[1];
        int x2 = target[0];
        int y2 = target[1];
        if(x1 == x2 && y1 == y2) return 0;
        else if(abs(x1-x2) == abs(y1-y2)) return 1;
        else if(x1 == x2) return 1;
        else if(y1 == y2) return 1;
        return 2;
    }
};

4062. Transform Array Using Pair Operations
class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        long long sum1 = 0;
        long long sum2 = 0;
        for(int i : source) sum1 += i;
        for(int x : target) sum2 += x;
        if(sum1 == sum2) return true;
        return false;
    }
};

205. Isomorphic Strings
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,char>mpp1;
        unordered_map<char,char>mpp2;
        for(int i =0;i <s.length();i++){
            if(mpp1[s[i]]==0 && mpp2[t[i]]==0){
                mpp1[s[i]]=t[i];
                mpp2[t[i]]=s[i];
            }
            if(mpp1[s[i]] != t[i] && mpp2[t[i]]!= s[i]) return false;
        }
        return true;
    }
};


747. Largest Number At Least Twice of Others
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();
        int maxIndex = 0;
        int maximum = INT_MIN;
        for (int i = 0; i < n; i++) {
            if(nums[i]>maximum){
                maximum = nums[i];
                maxIndex = i;
            }
        }
        int secondLargest = INT_MIN;
        for(int i = 0; i < n; i++) {
            if(i != maxIndex){
                secondLargest = max(secondLargest,nums[i]);
            }
        }
        if(maximum >= 2*secondLargest){
            return maxIndex;
        }
        return -1;
    }
};


237. Left Rotate Array by K Places striver
class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
            int n = nums.size();
            if(n==0) return;
            k = k%n;
            reverse(nums.begin(),nums.begin()+k);
            reverse(nums.begin()+k,nums.end());
            reverse(nums.begin(),nums.end());
    }
};

383. Ransom Note leetcode
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>mpp;
        for(int i = 0;i < magazine.size();i++){
            mpp[magazine[i]]++;
        }
        for(int i = 0;i < ransomNote.size();i++){
            if(mpp[ransomNote[i]]>0){
                mpp[ransomNote[i]]--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};

Q1. Three Fibonacci Sum leetcode 523 contest ques a 
class Solution {
public:
    bool threeFibonacciSum(int n) {
        long long t1 = 0;
        long long t2 = 1;
        while(t2 < n){
            long long t3 = t1 + t2;
            if(t1 + t2 + t3 == n) return true;
            t1 = t2;
            t2 = t3;
        }
        return false;
    }
};

Q2. Prime Subset Selection I leetcode 523
class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        vector<bool> prime(n+1,true);
        prime[0] = false;
        prime[1] = false;
        for(int i = 2;1LL*i*i<=n;i++){
            if(!prime[i]) continue;
            for(int j = i*i;j<=n;j= j+i){
                prime[j] = false;
            }
        }
        vector<int>ans;
        int sum = 0;
        for(int i = 2;i < n+1;i++){
            if(!prime[i]) continue;
            sum += i;
            if(sum <= s) ans.push_back(i);
            else break;
        }
        return ans;
    }
};


3. Longest Substring Without Repeating Characters leetcode
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char,int>mpp;
        int count = 0;
        int ans = 0;
        int i = 0;
        int l = 0;
        while(i<n){
            if(mpp.find(s[i])!= mpp.end() && mpp[s[i]]>0){
                mpp[s[l]]--;
                l++;
                count--;
            }
            else{
                count++;
                ans = max(ans,count);
                mpp[s[i]]++;
                i++;
            }
        }        
        return ans;
    }
};


1838. Frequency of the Most Frequent Element leetcode
class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        long n = nums.size();
        long ans = 0;
        long total = 0;
        sort(nums.begin(),nums.end());
        long l = 0;
        long r = 0;
        while(r < n){
            total += nums[r];
            while((nums[r]*(r-l+1))>(total + k)){
                total -= nums[l];
                l++;
            }
            ans = max(ans,(r-l+1));
            r++;
        }
        return ans;
    }
};


367. Valid Perfect Square leetcode 
class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num < 2) return true;
        long long left = 1;
        long long right = num/2;
        while(left <= right){
            long long mid = left + (right-left)/2;
            if((mid * mid) == num) return true;
            else if(mid * mid > num) right = mid-1;
            else left = mid+1;
        }
        return false;
    }
};

219. Contains Duplicate II leetcode
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for(int i = 0 ;i < nums.size(); i++){
            if(mpp.find(nums[i])!=mpp.end()){
                if(abs(i-mpp[nums[i]]) <= k) return true;
            }
            mpp[nums[i]] = i;
        }
        return false;
    }
};


290. Word Pattern
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        string word = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' '){
                words.push_back(word);
                word = "";
            } 
            else{
                word += s[i];
            }
        }
        words.push_back(word);
        if(pattern.size() != words.size()) return false;
        unordered_map<char, string> a;
        unordered_map<string, char> b;
        for(int i = 0; i < pattern.size(); i++){
            char ch = pattern[i];
            string word = words[i];
            if (a.count(ch) && a[ch] != word) return false;
            if (b.count(word) && b[word] != ch) return false;
            a[ch] = word;
            b[word] = ch;
        }
        return true;
    }
};

13. Roman to Integer leetcode
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int> mpp;
        mpp['I']=1;
        mpp['V']=5;
        mpp['X']=10;
        mpp['L']=50;
        mpp['C']=100;
        mpp['D']=500;
        mpp['M']=1000;
        int ans = 0;
        for(int i = 0; i < s.length(); i++){
            if(mpp[s[i]] < mpp[s[i+1]]){
                ans -= mpp[s[i]];
            }
            else ans += mpp[s[i]];
        }
        return ans;
    }
};


507. Perfect Number
class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum = 0;
        for(int i = 1; i <= num/2; i++){
            if( (num%i) == 0) sum+=i;
        }
        if(sum == num) return true;
        return false;
    }
};


Minimum Platforms gfg
class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        // code here
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int platform = 0;
        int maxCount = 0;
        int i,j = 0;
        while(i < arr.size()){
            if(arr[i] <= dep[j]){
                platform++;
                i++;
            }
            else{
                platform--;
                j++;
            }
            maxCount = max(maxCount,platform);
        }
        return maxCount;
    }
};

168. Excel Sheet Column Title leetcode 
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string ans = "";
        while(columnNumber > 0){
            columnNumber--;
            char letter = 'A' + columnNumber % 26;
            ans = letter + ans;
            columnNumber/=26;
        }
        return ans;
    }
};

1346. Check If N and Its Double Exist
class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        unordered_map<int,int>mpp;
        for(int i = 0;i < arr.size();i++){
            mpp[arr[i]]++;
        }
        for(int i = 0;i < arr.size();i++){
            int target = 2 * arr[i];
            if(mpp.count(target)){
                if(target != arr[i] || mpp[target] > 1) return true;
            }
        }
        return false;
    }
};

4092. Binary Digit Score
class Solution {
public:
    int calculateScore(int a, int b) {
        int s1 = __builtin_popcount(a);
        int s2 = __builtin_popcount(b);
        if(s1 >= s2) return s1*s2;
        return s2/s1;
    }
};


33. Search in Rotated Sorted Array
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size()-1;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(nums[mid] == target) return mid;
            if(nums[left] <= nums[mid]){
                if(nums[left] <= target && target < nums[mid]) right=mid-1;
                else left = mid+1;
            }
            else{
                if(nums[mid] < target && target <= nums[right]) left=mid+1;
                else right = mid-1;
            }
        }
        return -1;
    }
};


3110. Score of a String leetcode
class Solution {
public:
    int scoreOfString(string s) {
        int sum = 0;
        for(int i = 1;i < s.length();i++){
            sum += abs(s[i]-s[i-1]);
        }
        return sum;
    }
};

1046. Last Stone Weight
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int i = 0;i < stones.size();i++){
            pq.push(stones[i]);
        }
        while(pq.size()!=1){
            int y = pq.top();
            pq.pop();
            if(!pq.empty()){
                int x = pq.top();
                pq.pop();
                pq.push(y-x);
            }
            else return pq.top();
        }
        return pq.top();
    }
};


506. Relative Ranks leetcode
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        vector<string> ans(n);
        vector<pair<int,int>> v;
        for(int i = 0;i < n;i++){
            v.push_back({score[i],i});
        }
        sort(v.rbegin(),v.rend());
        for(int i = 0;i < n;i++){
            int index = v[i].second;
            if(i == 0) ans[index]="Gold Medal";
            else if(i == 1) ans[index]="Silver Medal";
            else if(i == 2) ans[index]="Bronze Medal";
            else ans[index]=to_string(i+1);
        }
        return ans;
    }
};

4111. Count Consistent Subarrays I leetcode
class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        for(int i = 0;i < n;i++){
            int minm = INT_MAX;
            int val = nums[i];
            for(int j = i;j < n;j++){
                minm = min(minm,nums[j]);
                val = val & nums[j];
                if(val == minm) count++;
            }
        }
        return count;
    }
};


697. Degree of an Array leetcode
class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int> mpp;
        unordered_map<int,int> first;
        unordered_map<int,int> last;
        int degree = 0;
        int count = nums.size();
        for(int i = 0;i < nums.size();i++){
            int x = nums[i];
            mpp[x]++;
            if(first.find(x)==first.end()){
                first[x]=i;
            }
            last[x]=i;
            degree = max(degree,mpp[x]);
        }
        for(auto it: mpp){
            int y = it.first;
            if(it.second==degree){
                count = min(count,last[y]-first[y]+1);
            }
        }
        return count;
    }
};


4125. Find the Mirror Exception
class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int ans = -1;
        for(int i = 0;i < nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            int num=it.first;
            int revnum = 0;
            while(num>0){
                revnum = revnum*10+num%10;
                num/=10;
            }
            if(mpp.find(revnum)==mpp.end()) ans=it.first;
        }
        return ans;
    }
};

4120. Count Dominant Elements
class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 1;
        int count = 0;
        if(nums[0] >= nums[1]) count++;
        for(int i = 1;i < nums.size()-1;i++){
            if((nums[i-1]+nums[i+1])<= 2* nums[i]) count++;
        }
        if(nums[n-1]>=nums[n-2]) count++;
        return count;
    }
};

4102. Count Valid Substrings I 
class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        long long count = 0;
        int i = 0;
        for(int j = 0; j < n; j++){
            while(j-i >= 2 && s[j - 2] == 'a' && s[j - 1] == 'b' && s[j] =='c'){
                i = j - 1;
            }
            count += (j-i+1);
        }
        return count;
    }
};

739. Daily Temperatures leetcode
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int>s;
        int n = temperatures.size();
        vector<int>ans(n,0);
        for(int i = n - 1;i>=0;i--){
            while(!s.empty()&&temperatures[i]>=temperatures[s.top()]){
                s.pop();
            }
            if(!s.empty()){
                ans[i]=s.top()-i;
            }
            s.push(i);
        }
        return ans;
    }
};


4134. K-Step Array Simulation leetcode
class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        while(k--){
            vector<int> updated = nums;
            for(int i = 0; i < n;i++){
                if(i > 0 && nums[i]>nums[i-1]){
                    updated[i]++;
                }
                if(i < n-1 && nums[i]<=nums[i+1]){
                    updated[i]--;
                }
            }
            nums=updated;
        }
        return nums;
    }
};


2643. Row With Maximum Ones leetcode
class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int maxmCount = 0;
        int index = 0;
        for(int i = 0;i < m;i++){
            sort(mat[i].begin(), mat[i].end());
            int countOnes = mat[i].end() - lower_bound(mat[i].begin(),mat[i].end(),1);
            if(countOnes > maxmCount){
                maxmCount = countOnes;
                index = i;
            }
        }
        return {index,maxmCount};
    }
};

729. Lower Bound
class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        int low = 0;
        int high = nums.size()-1;
        int ans = nums.size();
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid]>=x){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};

771. Jewels and Stones
class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count = 0;
        unordered_map<int,int>mpp1;
        unordered_map<int,int>mpp2;
        int n1 = jewels.size();
        int n2 = stones.size();
        for(int i = 0;i < n1;i++){
            mpp1[jewels[i]]++;
        }
        for(int i = 0;i < n2;i++){
            mpp2[stones[i]]++;
        }
        for(auto it:mpp1){
            if(mpp2.find(it.first)!= mpp2.end()) {
                count += mpp2[it.first];
            }
        }
        return count;
    }    
};
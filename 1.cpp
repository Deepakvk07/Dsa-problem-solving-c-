// Q1 Solution:-
// #include <iostream>
// using namespace std;

// bool isPrime(int n){
//     if(n <= 1) return false;
//     for(int i=2;i*i<=n;i++){
//         if(n%i==0) return false;
//     }
//     return true;
// }

// int main(){
//     int n;
//     cin>>n;

//     if(isPrime(n))
//         cout<<"True";
//     else
//         cout<<"False";
// }


// Q2 SOL:-
// #include <iostream>
// #include <cmath>
// using namespace std;

// int main(){
//     int limit;
//     cin>>limit;

//     for(int a=1;a<=limit;a++){
//         for(int b=a;b<=limit;b++){
//             int c = sqrt(a*a + b*b);
//             if(c*c == a*a + b*b && c<=limit){
//                 cout<<a<<" "<<b<<" "<<c<<endl;
//             }
//         }
//     }
// }


// Q3 SOL:-
// #include <iostream>
// using namespace std;

// int main(){
//     int sem;
//     cin>>sem;

//     for(int i=1;i<=sem;i++){
//         int subjects;
//         cin>>subjects;

//         int maxMark=-1;

//         for(int j=0;j<subjects;j++){
//             int mark;
//             cin>>mark;

//             if(mark<0 || mark>100){
//                 cout<<"You have entered invalid mark."<<endl;
//                 return 0;
//             }

//             if(mark>maxMark)
//                 maxMark=mark;
//         }

//         cout<<"Maximum mark in "<<i<<" semester: "<<maxMark<<endl;
//     }
// }

// Q4 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int a,b;
//     cin>>a>>b;

//     int result = (a+b)*(a+b)*(a+b);
//     cout<<result;
// }

// Q5 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     for(int i=0;i<n;i++){
//         int cars,bikes;
//         cin>>cars>>bikes;

//         int tyres = cars*4 + bikes*2;
//         cout<<tyres<<endl;
//     }
// }


// Q6 SOL :-
// #include <iostream>
// #include <sstream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     cin.ignore();

//     string name,minItem;
//     int price,discount;

//     int minDiscount=1e9;

//     for(int i=0;i<n;i++){
//         string line;
//         getline(cin,line);

//         stringstream ss(line);
//         getline(ss,name,',');

//         string p,d;
//         getline(ss,p,',');
//         getline(ss,d,',');

//         price=stoi(p);
//         discount=stoi(d);

//         int discAmount = price*discount/100;

//         if(discAmount < minDiscount){
//             minDiscount = discAmount;
//             minItem = name;
//         }
//     }

//     cout<<minItem;
// }


// Q7 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     if(n==0){
//         cout<<"No Factors";
//         return 0;
//     }

//     n = abs(n);

//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             cout<<i;
//             if(i!=n) cout<<",";
//         }
//     }
// }


// Q8 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n=3;
//     int a[3][3];

//     for(int i=0;i<n;i++)
//         for(int j=0;j<n;j++)
//             cin>>a[i][j];

//     for(int i=0;i<n;i++){
//         for(int j=i;j<n;j++){
//             swap(a[i][j],a[j][i]);
//         }
//     }

//     for(int i=0;i<n;i++){
//         for(int j=0;j<n/2;j++){
//             swap(a[i][j],a[i][n-j-1]);
//         }
//     }

//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++)
//             cout<<a[i][j]<<" ";
//         cout<<endl;
//     }
// }

// Q9 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n,target;
//     cin>>n;

//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];

//     cin>>target;

//     int l=0,r=n-1;

//     while(l<=r){
//         int mid=(l+r)/2;

//         if(arr[mid]==target){
//             cout<<mid;
//             return 0;
//         }
//         else if(arr[mid]<target)
//             l=mid+1;
//         else
//             r=mid-1;
//     }

//     cout<<"Not found";
// }


// Q10 SOL :-
// #include <iostream>
// #include <map>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     map<int,int> freq;

//     for(int i=0;i<n;i++){
//         int x;
//         cin>>x;
//         freq[x]++;
//     }

//     for(auto i:freq){
//         cout<<i.first<<" occurs "<<i.second<<" times"<<endl;
//     }
// }

// Q11 SOL:-
// #include <iostream>
// using namespace std;

// int main(){
//     int r,c;
//     cin>>r>>c;

//     int a[r][c];

//     for(int i=0;i<r;i++)
//         for(int j=0;j<c;j++)
//             cin>>a[i][j];

//     int top=0,bottom=r-1,left=0,right=c-1;

//     while(top<=bottom && left<=right){

//         for(int i=left;i<=right;i++)
//             cout<<a[top][i]<<" ";
//         top++;

//         for(int i=top;i<=bottom;i++)
//             cout<<a[i][right]<<" ";
//         right--;

//         if(top<=bottom){
//             for(int i=right;i>=left;i--)
//                 cout<<a[bottom][i]<<" ";
//             bottom--;
//         }

//         if(left<=right){
//             for(int i=bottom;i>=top;i--)
//                 cout<<a[i][left]<<" ";
//             left++;
//         }
//     }
// }


// Q12 SOL :-
// #include <iostream>
// #include <set>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     set<int> s;

//     for(int i=0;i<n;i++){
//         int x;
//         cin>>x;
//         s.insert(x);
//     }

//     if(s.size()<2){
//         cout<<"Second Smallest : -1"<<endl;
//         cout<<"Second Largest : -1";
//         return 0;
//     }

//     auto it=s.begin();
//     it++;
//     cout<<"Second Smallest : "<<*it<<endl;

//     auto it2=s.end();
//     it2--;
//     it2--;
//     cout<<"Second Largest : "<<*it2;
// }

// Q13 SOL :-
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main(){

//     vector<vector<int>> v={{1,3},{2,6},{8,10},{15,18}};

//     sort(v.begin(),v.end());

//     vector<vector<int>> res;

//     res.push_back(v[0]);

//     for(int i=1;i<v.size();i++){
//         if(v[i][0] <= res.back()[1])
//             res.back()[1] = max(res.back()[1], v[i][1]);
//         else
//             res.push_back(v[i]);
//     }

//     for(auto i:res){
//         cout<<"["<<i[0]<<","<<i[1]<<"] ";
//     }
// }

// Q14 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n,m;
//     cin>>n>>m;

//     int a[n][m],b[n][m];

//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin>>a[i][j];

//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin>>b[i][j];

//     bool same=true;

//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(a[i][j]!=b[i][j]){
//                 same=false;
//                 break;
//             }
//         }
//     }

//     if(same)
//         cout<<"Matrices are identical";
//     else
//         cout<<"Matrices are not identical";
// }


// Q15 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     int arr[n];

//     for(int i=0;i<n;i++)
//         cin>>arr[i];

//     for(int i=n-1;i>=0;i--)
//         cout<<arr[i]<<" ";
// }


// Q16 SOL :-
// #include <iostream>
// #include <queue>
// using namespace std;

// int main(){
//     int n,k;
//     cin>>n;

//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];

//     cin>>k;

//     priority_queue<int> pq;

//     for(int i=0;i<n;i++)
//         pq.push(arr[i]);

//     for(int i=1;i<k;i++)
//         pq.pop();

//     cout<<pq.top();
// }


// Q17 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     int arr[n];
//     int sum=0;

//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         sum+=arr[i];
//     }

//     int expected = n*(n+1)/2;

//     cout<<expected-sum;
// }


// Q18 SOL :-
// #include <iostream>
// #include <set>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     int arr[n];
//     set<int> s;

//     for(int i=0;i<n;i++){
//         cin>>arr[i];

//         if(s.count(arr[i])){
//             cout<<arr[i];
//             return 0;
//         }

//         s.insert(arr[i]);
//     }
// }

// Q19 SOL :-
// #include <iostream>
// using namespace std;

// int main(){
//     int m,n;
//     cin>>m>>n;

//     int nums1[m+n], nums2[n];

//     for(int i=0;i<m;i++)
//         cin>>nums1[i];

//     for(int i=0;i<n;i++)
//         cin>>nums2[i];

//     int i=m-1,j=n-1,k=m+n-1;

//     while(j>=0){
//         if(i>=0 && nums1[i]>nums2[j])
//             nums1[k--]=nums1[i--];
//         else
//             nums1[k--]=nums2[j--];
//     }

//     for(int i=0;i<m+n;i++)
//         cout<<nums1[i]<<" ";
// }
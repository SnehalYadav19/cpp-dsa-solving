#include <iostream>
#include <math.h>
#include <string.h>
using namespace std;

    int sum (int a , int b) {
        return a +b;
    }

void print()
{
	cout << "yash yadav";
}

int sum(int a, int b)
{
	return a + b;
}

	print();
	cout << " ";
	int s = sum(18, 54);
	cout << s << " ";
	return 0;

pairs

	void
	explainpairs()
{
	pair<int, int> p = {1, 3};
	cout << p.first << " " << p.second;
	pair<int, p<int, int>> p = {1, {2, 3}};
	cout << p.first << " " << p.second.second << p.second.first;
	pair<int, int> arr[] = {{4, 3}, {4, 6}, {5, 7}, {4, 7}};
	cout << arr[1].second;
}

void explainvectors()
{
	vector<int> v;
	v.push_back(1);
	v.emplace_back(2);

	vector<pair<int, int>> vec;
	v.pushback({1, 2});
	v.emplace_back(1, 2);

	vector<int> v(4, 200);
	vector<int> v(4);

	vector<int> v1(3, 60);
	vector<int> v2(v1);

	vector<int> iterator it = v.begin();

	it++;
	cout << *(it) << " ";

	it = it + 2;
	cout << *(it) << " ";

	vector<int> iterator it = v.end();
	vector<int> iterator it = v.rend();
	vector<int> iterator it = v.rrbegin();

	cout << v[0] << " " << v.at(0);
	cout << v.back() << " ";

	cout << v[0] << " " << v.at(0);
	cout << v_back() << " ";

	for (vector<int> iterator it = v.begin(); it != v.end; it++)
	{
		cout << *(it) << " ";
	}

	for (auto it = v.begin(); it != v.end; it++)
	{
		cout << *(it) << " ";
	}

	for (auto it : v)
	{
		cout << it << " ";
	}

	// deletion

	//{10,23,54,65,45,22}
	v.erase(v.begin() + 1);

	//{10,23,54,65,45,22}
	v.erase(v.begin() + 2, v.end() + 4); // {10,23,45,22} [start ,end)

	// Insert function

	vector<int> v(2, 100);			// {100, 100}
	v.insert(v.begin(), 300);		// {300, 100, 100};
	v.insert(v.begin() + 1, 2, 10); // {300, 10, 10, 100, 100}

	vector<int> copy(2, 50);					   // {50, 50}
	v.insert(v.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

	// {10, 20}
	cout << v.size(); // 2

	//{10, 20}
	v.pop_back(); // {10}

	// v1 -> {10, 20}
	// v2 -> {30, 40}
	v1.swap(v2); // v1 -> {30, 40} , v2 -> {10, 20}

	v.clear(); // erases the entire vector

	cout << v.empty();
}

void explainList()
{
	list<int> ls;

	ls.push_back(2);	// {2}
	ls.emplace_back(4); // {2, 4}

	ls.push_front(5); // {5, 2, 4};

	ls.emplace_front(); // {2, 4};

	// rest functions same as vector
	// begin, end, rbegin, rend, clear, insert, size, swap
}

void explainDeque()
{

	deque<int> dq;
	dq.push_back(1);	 // {1}
	dq.emplace_back(2);	 // {1, 2}
	dq.push_front(4);	 // {4, 1, 2}
	dq.emplace_front(3); // {3, 4, 1, 2}

	dq.pop_back();	// {3, 4, 1}
	dq.pop_front(); // {4, 1}

	dq.back();

	dq.front();

	// rest functions same as vector
	// begin, end, rbegin, rend, clear, insert, size, swap
}

void explainStack()
{
	stack<int> st;
	st.push(1);	   // {1}
	st.push(2);	   // {2, 1}
	st.push(3);	   // {3, 2, 1}
	st.push(3);	   // {3, 3, 2, 1}
	st.emplace(5); // {5, 3, 3, 2, 1}

	cout << st.top(); // prints 5 "** st[2] is invalid **"

	st.pop(); // st looks like {3, 3, 2, 1}

	cout << st.top(); // 3

	cout << st.size(); // 4

	cout << st.empty();

	stack<int> st1, st2;
	st1.swap(st2);
}

void explainQueue()
{
	queue<int> q;
	q.push(1);	  // {1}
	q.push(2);	  // {1, 2}
	q.emplace(4); // {1, 2, 4}

	q.back() += 5

				cout
				<< q.back(); // prints 9

	// Q is {1, 2, 9}
	cout << q.front(); // prints 1

	q.pop(); // {2, 9}

	cout << q.front(); // prints 2

	// size swap empty same as stack
}
void explainPQ()
{
	priority_queue<int> pq;

	pq.push(5);		// {5}
	pq.push(2);		// {5, 2}
	pq.push(8);		// {8, 5, 2}
	pq.emplace(10); // {10, 8, 5, 2}

	cout << pq.top(); // prints 10

	pq.pop(); // {8, 5, 2}

	cout << pq.top(); // prints 8

	// size swap empty function same as others

	// Minimum Heap
	priority_queue<int, vector<int>, greater<int>> pq;
	pq.push(5);		// {5}
	pq.push(2);		// {2, 5}
	pq.push(8);		// {2, 5, 8}
	pq.emplace(10); // {2, 5, 8, 10}

	cout << pq.top(); // prints 2
}

void explainSet()
{
	set<int> st;
	st.insert(1);  // {1}
	st.emplace(2); // {1, 2}
	st.insert(2);  // {1, 2}
	st.insert(4);  // {1, 2, 4}
	st.insert(3);  // {1, 2, 3, 4}

	// Functionality of insert in vector
	// can be used also, that only increases
	// efficiency

	// begin(), end(), rbegin(), rend(), size(),
	// empty() and swap() are same as those of above

	// {1, 2, 3, 4, 5}
	auto it = st.find(3);

	// {1, 2, 3, 4, 5}
	auto it = st.find(6);

	// {1, 4, 5}
	st.erase(5); // erases 5 // takes logarithmic time

	int cnt = st.count(1);

	auto it = st.find(3);
	st.erase(it); // it takes constant time

	// {1, 2, 3, 4, 5}
	auto it1 = st.find(2);
	auto it2 = st.find(4);
	st.erase(it1, it2); // after erase {1, 4, 5} [first, last)

	// lower_bound() and upper_bound() function works in the same way
	// as in vector it does.

	// This is the syntax
	auto it = st.lower_bound(2);

	auto it = st.upper_bound(3);

	// Watch lower bound and upper bound...
}

void explainMultiSet()
{
	// Everything is same as set
	// only stores duplicate elements also

	multiset<int> ms;
	ms.insert(1); // {1}
	ms.insert(1); // {1, 1}
	ms.insert(1); // {1, 1, 1}

	ms.erase(1); // all 1's erased

	int cnt = ms.count(1);

	// only a single one erased
	ms.erase(ms.find(1));

	ms.erase(ms.find(1), ms.find(1) + 2);

	// rest all function same as set
}

void explainUSet()
{
	unordered_set<int> st;
	// lower_bound and upper_bound function
	// does not works, rest all functions are same
	// as above, it does not stores in any
	// particular order it has a better complexity
	// than set in most cases, except some when collision happens
}

void explainMap()
{

	// map stores unique keys in sorted order.

	map<int, int> mpp;

	map<int, pair<int, int>> mpp;

	map<pair<int, int>, int> mpp;

	mpp[1] = 2;
	mpp.emplace({3, 1});

	mpp.insert({2, 4});

	mpp[{2, 3}] = 10;

	{
		{1, 2}
        {2, 4}
        {3, 1}
    }

		for (auto it : mpp)
		{
			cout << it.first << " " << it.second << endl;
		}

		cout << mpp[1];
		cout << mpp[5];

		auto it = map.find(3); // it access the iterator
		cout << *(it).second;  //*it access the the pairs and .second access the value of second

		auto it = map.find(5);

		// This is the syntax
		auto it = map.upper_bound(3);
		auto it = map.lower_bound(2);

		// erase , swap , size are same as above
}

void explain_multimap()
{
	// everything same as map only it stores multiple duplicate keys in sorted order
	//  only map[key] cannot be used here
}

void explain_UnorderedMap()
{
	// same as set and unordered_set diffrence
}

//---------------Shorting in assending and Desending ----------------------------------------

bool comp (pair <int int> p1 , pair <int,int> p2) {
	if (p1.second<p2.second) return true;
	if (p1.second>p2.second) return false;
	//they are same

	if(p1.first > p2.first) return true;
	return false;
}

void explain_extra {

sort(a , a+n);
sort(v.begin() , v.end());

sort(a+2 , a+4);
sort ( a , a+n ,greater<int>);

pair <int , int> a[] = {{1,2} ,{2,2},{4,5}};


//sort it according to second element 
// if second elem is same then sort it according to first elem but in descending order.

sort ( a ,a+n ,comp);

//{{4,1} , {4,2} , {2,1}};


int num = 7;
int cnt =_builtin_popcount();

int  long num = 1234567890;
int cnt =_builtin_popcountll();

string s ='123';
sort(s.begin() , s.end());

do{
	cout<< s << endl;

}while next_permutation(s.begin() , s.end());

int maxi = *max_element(a,a+n);


}

-----------------------------------Complete Stl------------------------------------------------------------


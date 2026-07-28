/*#include<iostream>
using namespace std;
void countdown(int n){
	if(n == 0){
		return;
	}
	cout<<"t.k t.k"<<n<<endl;
	countdown(n-1);
}

int main()
{
	countdown(10);
	return 0;
	
}

#include<iostream>
using namespace std;
int factorial(int n)
{
	if (n == 0 || n == 1){
		return 1;
	}
	return n * factorial(n-1);
}
int main()
{
	int ans = factorial(5);
	cout<<ans;
	return 0;
}

#include <iostream>
using namespace std;
int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}
void Factorials(int n)
{
    if (n == 0)
        return;
    Factorials(n - 1); 
    cout << n << "! = " << factorial(n) << endl;
}
int main()
{
    Factorials(5);
    return 0;
}

#include<iostream>
using namespace std;
void printSubsequence(string s, int index, string output)
{
	//base case
	if(index == s.length())
	{
		cout<<output<<endl;
		return;
	}
	//process
	//function call
	//choice 1: exclude the current character and increase index
	printSubsequence(s, index+1, output);
	//choice 2: include the current character and then increase index
	printSubsequence(s, index+1, output+s[index]);
}
int main()
{
	string s = "pqrs";
	cout<<"all subsequence are "<<endl;
	printSubsequence(s,0,"");
	return 0;
}

#include <iostream>
using namespace std;
void merge(int a[], int l, int m, int h)
{
    int t[20], i = l, j = m + 1, k = l;
    while (i <= m && j <= h)
        t[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= m) t[k++] = a[i++];
    while (j <= h) t[k++] = a[j++];
    for (i = l; i <= h; i++)
        a[i] = t[i];
}
void mergeSort(int a[], int l, int h)
{
    if (l < h)
    {
        int m = (l + h) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, h);
        merge(a, l, m, h);
    }
}
int main()
{
    int a[] = {89, 45, 23, 65, 78, 12, 44, 11};
    int n = 8;
    mergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}

#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a[] = {89,45,23,65,78,12,44,11};
    sort(a, a + 8);

    for(int i = 0; i < 8; i++)
        cout << a[i] << " ";

    return 0;
}

#include<iostream>
using namespace std;
void merge(int arr[], int start, int mid, int end)
{
	int leftsize = mid - start+1;
	int rightsize = end - mid;
	int left[] = {};
	int right[] = {};
}
void mergeSort(int arr[], int start, int end)
{
	if(start >= end)
	{
		return;
	}
	int mid = (start+end)/2;
	mergeSort(arr,start, mid);
	mergeSort(arr,mid+1, end);
	merge(arr,start,mid,end);
}
int main()
{
	int arr[] = {12, 11, 13,5,6,7};
	int size = 5;
	mergeSort(arr, 0, size -1);
	for(int i = 0; i < size; i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}

#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> arr, int start, int mid, int end)
{
	int leftsize = mid - start + 1;
	int rightsize = end - mid;
	vector<int> left(leftsize);
	vector<int> right(rightsize);
	for(int i=0; i<leftsize; i++)
	{
		left[i] = arr[start+i];
	}
	for(int i=0; i<rightsize; i++)
	{
		right[i] = arr[start+i];
	}
	int i = 0;
	int j = 0;
	int k = start;
}
void mergeSort(vector<int> arr, int start, int end)
{
	//base case
	if(start>=end){
		return;
	}
	//processing
	int mid = (start+end)/2;
	mergeSort(arr,start,mid);
	mergeSort(arr,mid+1,end);
	merge(arr,start,mid,end);
}
int main()
{
	vector<int> arr = {38,27,43,3,9,82,10};
	mergeSort(arr,0,arr.size()-1);
	for(int i = 0;i<arr.size();i++)
	{
		cout<<arr[i]<<" ";
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
int main()
{
    unordered_map<string, int> shelfNumber;
    shelfNumber["Harry Potter"] = 5;
    shelfNumber["Percy Jackson"] = 12;
    shelfNumber["Naruto"] = 3;
    cout<<shelfNumber["Harry Potter"]<<endl;
    if (shelfNumber.find("Harry Potter") != shelfNumber.end())
    {
        cout<<"Found at shelf "<<shelfNumber["Harry Potter"]<<endl;
    }
    else
    {
        cout<<"Book not available"<<endl;
    }
    return 0;
}

#include<iostream>
using namespace std;
bool hasDuplicate(vector<int>arr)
{
	unordered_set<int> seen;
	for(int i=0;i<arr.size{};i++)
	{
		if(seen.count(arr[i]))
		{
			return true;
		}
		seen.insert(arr[i]);
	}
}
int main()
{
	vector<int> arr = {4,5,6,4,8};
	int ans = hasDuplicate(arr);
	cout<<"Array conatins duplicates"<<ans<<end;
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int maxSum(vector<int> arr)
{
	int k = 3;
	int windowSum = 0;
	for(int i=0;i<k;i++)
	{
		windowSum+=arr[i];
	}
	
	
}
int main()
{
	vector<int> arr = {10,20,40,30,80,50,70,60,90};
	int size = arr.size();
	int ans = maxSum(arr);
	cout<<"Max sum is "<<ans;
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
vector<int> buildPrefix(vector<int> &arr)
{
    int n = arr.size();
    vector<int> prefix(n);      
    prefix[0] = arr[0];
    for(int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + arr[i];
    }
    return prefix;
}
int rangeSum(vector<int>& prefix, int start, int end)
{
    if(start == 0)              
    {
        return prefix[end];
    }
    return prefix[end] - prefix[start - 1];
}
int main()
{
    vector<int> arr = {4, 2, -3, 6, 1, -2};
    vector<int> prefix = buildPrefix(arr);
    int ans = rangeSum(prefix, 0, 5);   
    cout << "Sum from index 0 to 5 = " << ans << endl;
    return 0;
}

#include<iostream>
using namespace std;
class  Node{
	public:
		int data;
		Node* next;
		Node 
}
int main()
{
	Node* frist = new Node(10);
	Node* secound = new Node(20);
	Node* third = new Node(30);
	Node* fourth = new Node(40);
	Node* fifth = new Node(50);
	first ->next = secound;
	secound ->next = third;
	third ->next = fourth;
	fourth ->next = fifth;
	Node* temp = first;
	while(temp != NULL){
		cout<<temp ->data<<endl;
		temp=temp->next;
	}
	return 0;
}

#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *next;
};
void insertEnd(Node *&head, int x) {
    Node *n = new Node{x, NULL};
    if (head == NULL) {
        head = n;
        return;
    }
    Node *t = head;
    while (t->next)
        t = t->next;
    t->next = n;
}
void display(Node *head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
}
int main() {
    Node *head = NULL;
    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    display(head);
}

#include <iostream>
using namespace std;  
struct Node {
    int data;
    Node *next;
};
void deleteTail(Node *&head) {
    if (head == NULL) return;          // Empty list
    if (head->next == NULL) {          // Only one node
        delete head;
        head = NULL;
        return;
    }
    Node *t = head;
    while (t->next->next != NULL)
        t = t->next;

    delete t->next;
    t->next = NULL;
}
void insertEnd(Node *&head, int x) {
    Node *n = new Node{x, NULL};
    if (head == NULL) {
        head = n;
        return;
    }
    Node *t = head;
    while (t->next)
        t = t->next;
    t->next = n;
}
void deleteHead(Node *&head) {
    if (head == NULL) return;
    Node *temp = head;
    head = head->next;
    delete temp;
}
void display(Node *head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
}
int main() {
    Node *head = NULL;

    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);

    //   deleteHead(head);
    deleteTail(head);

    display(head);
}

#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *next;
};
void insert(Node *&head, int x) {
    Node *n = new Node{x, NULL};
    if (head == NULL) {
        head = n;
        n->next = head;
        return;
    }
    Node *t = head;
    while (t->next != head)
        t = t->next;
    t->next = n;
    n->next = head;
}
void display(Node *head) {
    if (head == NULL) return;
    Node *t = head;
    do {
        cout << t->data << " ";
        t = t->next;
    } while (t != head);
}
int main() {
    Node *head = NULL;
    insert(head, 10);
    insert(head, 20);
    insert(head, 30);
    insert(head, 40);
    display(head);
    return 0;
}

#include<iostream>
#include<stack>
using namespace std;
int main()
{
	stack<int> abc;
	abc.push(10);
	abc.push(20);
	abc.push(30);
	abc.push(40);
	abc.push(50);
	abc.push(60);
	while (!abc.empty())
    {
        cout << abc.top() << " ";
        abc.pop();
    }
	return 0;
}

#include <iostream>
#include <stack>
using namespace std;
int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    stack<int> s;
    for (int i = 0; i < n; i++)
        s.push(arr[i]);
    for (int i = 0; i < n; i++)
    {
        arr[i] = s.top();
        s.pop();
    }
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}

#include<iostream>
#include<stack>
using namespace std;

class MyQueue{
    stack<int> s1, s2;
public:
    void push(int x){
        s1.push(x);
    }
    int pop(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        int ans = s2.top();
        s2.pop();
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
        return ans;
    }
    int front(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        int ans = s2.top();
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
        return ans;
    }
    bool empty(){
        return s1.empty();
    }
};
int main(){
    MyQueue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    cout<<q.pop()<<endl;
    cout<<q.front()<<endl;
    return 0;
}

#include<iostream>
#include<queue>
using namespace std;
void reverse(queue<int> &q) {
    if (q.empty())
        return;
    int x = q.front();
    q.pop();
    reverse(q);
    q.push(x);
}
int main() {
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    reverse(q);
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    return 0;
}
#include<iostream>
#include<queue>
using namespace std;
class MyStack{
	queue<int> q;
	public:
		void push(int x){
			int size = q.size();
			q.push(x);
			for(int i = 0;i<size;i++){
				q.push(q.front());
				q.pop();
			}
		}
		int pop(){
			int ans = q.front();
			q.pop();
			return ans;
		}
		int top(){
			return q.front();
		}
		bool empty(){
			return q.empty();
		}
};
int main(){
	MyStack st;
	st.push(10);
	st.push(20);
	st.push(30);
	st.push(40);
	cout<<st.pop()<<endl;
	cout<<st.top()<<endl;
	return 0;
}

void postorder(Node* root){
	
}
Node* insert(Node* root, int val){
	if(root==NULL){
		return new Node[val];
	}
	if(val<root>data){
		root-> left = insert[root->left, val];
	}
	return root;
}*/

#include<iostream>
using namespace std;
Node* insert(Node* root, int val){
	else if(val>root->data){
		root-> right = insert[root-> right, val];
	}
	return root;
}
bool search(Node* root, int key){
	if(root == NULL){
		return false;
	}
	if(root-> data=key){
		return true;
	}
	if(key<root-> data){
		return search[root->left, key];
	}
	else{
		return 
	}
}

























 #include<iostream>
 using namespace std;
 int main()
 {
 int marks[100], n;
 cout<<"Enter number of Students: ";
 cin>> n;
 cout<<"Enter student marks:\n";
 for(int i=0; i=n; i++)
 {
 cin>>marks[i];
 }
 cout<<"Student marks are:\n";
 for(int i=0; i<n; i++)
 {
 cout << marks[i]<<" ";
 }
 return 0;
 }

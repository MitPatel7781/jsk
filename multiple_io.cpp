#include<iostream>
using namespace std;
class marks
{
	protected :
			int sub1,sub2;
	public :
			void getdata()
			{
				cout<<"\nEnter the marks of Subject 1:";
				cin>>sub1;
				cout<<"\nEnter the marks of Subject 2 :";
				cin>>sub2;
			}				
			void putdata()
			{
				cout<<"\nSubject 1 :"<<sub1;
				cout<<"\nSubject 2 :"<<sub2;
			}		
};
class sport 
{
	protected :
			int sport;
	public :
			void getdata()
			{
				cout<<"\nEnter The Sport :";
				cin>>sport;
			}		
			void putdata()
			{
				cout<<"\nSport :"<<sport;
			}
};
class result : public marks , public sport
{
	private :
			int total;
			float per;
	public :
			void getdata()
			{
				marks :: getdata();
				sport :: getdata();
				total=sub1+sub2+sport;
				per=total/3.0;
			}		
			void putdata()
			{
				marks :: putdata();
				sport :: putdata();
				cout<<"\nTotal :"<<total;
				cout<<"\nPercentage :"<<per;
			}
};
int main()
{
	result r;
	r.getdata();
	r.putdata();
}

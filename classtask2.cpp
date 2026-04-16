//HARIS JAWAID 25K-3005 BCS-2C

#include<iostream>
using namespace std;

class LibraryBook{
	private:
		string title;
		string Availability;
	public:
		LibraryBook(){
			title="The Mocking Bird";
			Availability="Yes";
		}
		friend class Librarian;	
};
class Librarian{
	public:
		void issuebook(LibraryBook &b){
			if(b.Availability=="No"){
				cout<<"Book \""<<b.title<<"\" cannot be issued"<<endl;
			}
			else if(b.Availability=="Yes"){
				b.Availability="No";
				cout<<"Book \""<<b.title<<"\" can be issued"<<endl;
			}
		}
		void returnBook(LibraryBook &b){
			if(b.Availability=="Yes"){
				b.Availability = "No";
				cout<<"Book \""<<b.title<<"\" returned successfully."<<endl;
			}
			else{
				cout<<"Book \""<<b.title<<"\" was not issued."<<endl;
			}
		}
};
int main(){
	LibraryBook b;
	Librarian l;
	l.issuebook(b);
	l.returnBook(b);
	return 0;
}

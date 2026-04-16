//HARIS JAWAID 25K-3005 BCS-2C

#include<iostream>
using namespace std;

class Student{
	private:
		int marks[5];
	public:
		void setmarks(){
			int i;
			for(i=0;i<5;i++){
				cout<<"Enter "<<i+1<<" marks: "<<endl;
				cin>>marks[i];
			}
		}
		friend void average(Student s);
};
    void average(Student s){
    	int i,sum=0;
    	float avg;
    	for(i=0;i<5;i++){	
		    if(s.marks[i]>=0 && s.marks[i]<=100){	
			sum+=s.marks[i];
			}
		}
		avg=sum/5;
		cout<<"Average: "<<avg<<endl;
	}

int main(){
	Student s;
	s.setmarks();
	average(s);
	return 0;
}	

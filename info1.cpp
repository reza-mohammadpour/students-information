#include<iostream>
using namespace std;

struct node_info{
    string firstname;
    string lastname;   
    string Student_number;
    int DS_grade;
    node_info *next;
    };
typedef struct node_info node;

void add_student(node *&p, string fname, string lname, string num, int grade){
    p->next=new node;
    p=p->next;
    p->firstname=fname;
    p->lastname=lname;
    p->Student_number=num;
    p->DS_grade=grade;
}

double average_score(node *&list){
	double sum=0,num=0;
	    node *t=list;
	  t=t->next;  
	if(t==nullptr)
	return 0;

	while(t!=nullptr){
		
		sum+=t->DS_grade;
		num++;
		t=t->next;
	}
	return sum/num;
}

void print_high_score(node *&list){
	node *t=list;
	node *h=list;
	h->DS_grade=0;
	t=t->next;
	
	if(t==nullptr){
	cout<<"list is empty";
	exit(1);	
	}

	while(t!=nullptr){
		if(t->DS_grade>h->DS_grade)
		h=t;
		t=t->next;
	}
	cout<<h->firstname<<' '<<h->lastname<<' '<<h->Student_number<<' '<<h->DS_grade<<endl;
}
 
void search_with_number (node *&list, string n){
	node *t=list;
	node *s;
	t=t->next;
	
	if(t==nullptr){
	cout<<"list is empty";
	exit(1);	
	}
	
	while(t!=nullptr){
		if(t->Student_number==n)
		s=t;	
		
		t=t->next;
	}
	cout<<s->firstname<<' '<<s->lastname<<' '<<s->Student_number<<' '<<s->DS_grade<<endl;
}

int main(){
    node *list, *p;
    list=new node;
    p=list;

    add_student(p, "reza", "mohammadpour", "14031104011", 20);
    add_student(p, "iman", "rezae", "14031104013", 17);
    add_student(p, "amir", "ghasemi", "14031104007", 16);
    add_student(p, "amir", "godarzi", "14031104008", 18);
    add_student(p, "ali", "hazrati", "14031104009", 16);
    add_student(p, "parsa", "ghazvineh", "14031104012", 14);
    add_student(p, "arya", "kameli", "14031104015", 12);
    add_student(p, "mahdi", "dehghani", "14031104006", 10);
    
   p->next=nullptr; 

cout<<"avrage: "<<average_score(list)<<endl;
cout<<"highest score: ";
print_high_score(list);
search_with_number(list ,"14031104012");
}
// Unary Operator Overloading
#include <iostream>

using namespace std;

class Test
{
    public:
    int a,b,c;
    Test(int x,int y,int z)
    {
        a = x;
        b = y;
        c = z;
    }
    void show()
    {
        cout<<a<<"\t"<<b<<"\t"<<c<<endl;
    }
    void operator-()
    {
        a = -a;
        b = -b;
        c = -c;
    }
};

int main()
{
    Test t1(10,20,30);
    Test t2(100,200,300);
    t1.show();      //  10  20  30
    t2.show();      //  100 200 300

    -t1;            // t1.operator-();
    -t2;            // t2.operator-();
    
    t1.show();      //  -10 -20 -30
    t2.show();      //  -100 -200 -300
    return 0;
}

// Binary Operator Overloading

#include <iostream>

using namespace std;

class Test
{
    public:
    int a,b,c;
    Test()
    {
        
    }
    Test(int x,int y,int z)
    {
        a = x;
        b = y;
        c = z;
    }
    void show()
    {
        cout<<a<<"\t"<<b<<"\t"<<c<<endl;
    }
    Test operator+(Test &t)
    {
        Test temp;
        temp.a = a + t.a;
        temp.b = b + t.b;
        temp.c = c + t.c;
        return temp;
    }
    Test operator-(Test &t)
    {
        Test temp;
        temp.a = a - t.a;
        temp.b = b - t.b;
        temp.c = c - t.c;
        return temp;
    }
};

int main()
{
    Test t1(10,20,30);
    Test t2(100,200,300);
    Test t3;
    Test t4;
    Test t5;
    
    t3 = t1 + t2;   // t1.operator+(t2)
//  t3 = t2 + t1;   // t2.operator+(t1)
    
    t4 = t1 - t2;   // t1.operator-(t2)
    t5 = t2 - t1;   // t2.operator-(t1)
    
    t1.show();      //  10  20  30
    t2.show();      //  100 200 300
    t3.show();      //  110 220 330
    t4.show();      //  -90 -180 -270
    t5.show();      //  90 180 270
    
    return 0;
}

// Destructor

#include <iostream>

using namespace std;

class Test
{
    public:
    Test()
    {
        cout<<"Hello from Constructor"<<endl;
    }
    ~Test()
    {
        cout<<"Bye from Destructor"<<endl;
    }
};

int main()
{
    cout<<"Main Start"<<endl;
    Test t1;
    Test t2;
    Test t3;
    cout<<"Main End"<<endl;
    return 0;
}

// Dynamic Memory Allocation

C				C++
	
malloc()			new
free				delete

p = (int *)malloc(sizeof(int)*n);	// in C Language
p = new int[n];				// in C++ Language

free(p);		// in C Language
delete(p)		// in C++ Language

#include <iostream>

using namespace std;

class Test
{
    public:
    int n,i,*p;
    Test(int size)
    {
        n = size;
        p = new int[n];     // p[n]
    }
    void getdata()
    {
        for(i=0; i<n ; i++) 
        {
            cout<<"Enter Value at "<<(i+1)<<" Position: ";
            cin>>p[i];
        }
    }
    void showdata()
    {
        for(i=0; i<n ; i++) 
        {
            cout<<p[i]<<"  ";
        }
    }
    ~Test()
    {
        delete(p);
    }
};

int main()
{
    int size;
    cout<<"Enter Size of First Array: ";
    cin>>size;
    
    Test t1(size);
    t1.getdata();
    t1.showdata();
    
    cout<<"Enter Size of Second Array: ";
    cin>>size;
    
    Test t2(size);
    t2.getdata();
    t2.showdata();
    
    return 0;
}

// Inheritance
// Single level Inheritance:

#include <iostream>

using namespace std;

class A
{
    public:
    void show()
    {
        cout<<"Hello from class A"<<endl;
    }
};
class B : public A
{
    public:
    void display()
    {
        cout<<"Hello from class B"<<endl;
    }
};

int main()
{
    A a1;
    B b1;
    
    a1.show();

    b1.show();
    b1.display();

    return 0;
}
output:	
Hello from class A	// 	a1
Hello from class A	//	b1
Hello from class B	//	b1

// Behaviour of Constructors in Inheritance
Whenever the object of child class will be created
it will forward a request of memory allocation
to the default Constructor of Parent class First.

#include <iostream>

using namespace std;

class A
{
    public:
    A()
    {
        cout<<"Hello from class A"<<endl;
    }
};
class B : public A
{
    public:
    B()
    {
        cout<<"Hello from class B"<<endl;
    }
};

int main()
{
    A a1;
    B b1;

    return 0;
}

output:
Hello from class A
Hello from class A
Hello from class B

// Parameterized Constructor in Inheritance
// Message Passing Concept

#include <iostream>

using namespace std;

class A
{
    public:
    A(int x,int y)
    {
        cout<<"Hello from class A "<<x<<" "<<y<<endl;
    }
};
class B : public A
{
    public:
    B(int p,int q,int r) : A(p,q)
    {
        cout<<"Hello from class B "<<p<<" "<<q<<" "<<r<<endl;
    }
};

int main()
{
    A a1(10,20);
    B b1(100,200,300);

    return 0;
}

output:
Hello from class A 10 20
Hello from class A 100 200
Hello from class B 100 200 300

/*
Reference of Parent class can hold the object of child class	
*/
#include <iostream>
using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from class A"<<endl;
    }
};
class B : public A
{
    public:
    void display()
    {
        cout<<"Hello from class B"<<endl;
    }
};
int main()
{
    B b1;
    A &a1 = b1;
    
    a1.show();
    b1.show();
    b1.display();
    
    return 0;
}

output:
Hello from class A
Hello from class A
Hello from class B

Method Overriding:
Parent and child class will contain atleast 
a method with same name and same signature

// Jiska Object hoga uski method call hogi
#include <iostream>
using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from class A"<<endl;
    }
};
class B : public A
{
    public:
    void show()
    {
        cout<<"Hello from class B"<<endl;
    }
};
int main()
{
    A a1;
    B b1;

    a1.show();      // Hello From class A
    b1.show();      // Hello From class B

    return 0;
}
------------------OR----------------------
// with child class object only
int main()
{
    B b1;
    A &a1=b1;
    
    a1.show();      // Hello From class A
    b1.show();      // Hello From class B

    return 0;
}

/*
Runtime Polymorphism:
Dynamic Method Dispatch:
Virtual Function:
if we have reference of parent class and 
object of child class and we want to access 
the method of child using the reference of parent 
class then it can be possible by following 3 rules:

1) 	reference should be of parent class 
	and object should be of child class.
2) 	case should be of method Overriding.
3) 	the method of parent class should be 
	declared as Virtual.
	
	jiska Object banega uski method call hogi
*/


#include <iostream>

using namespace std;
class A
{
    public:
    virtual void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B : public A
{
    public:
    void show()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A
{
    public:
    void show()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    B b1;
    A &a1=b1;

    a1.show();      // Hello from B
    b1.show();      // Hello from B

    C c1;
    A &a2=c1;

    a2.show();      // Hello from C
    c1.show();      // Hello from C

    return 0;
}

/*
Pure Virtual Function:
Abstract Class:

A Pure Virtual Function is a Virtual Function with
zero body definition, we can declare it as:

	virtual void show()=0;

A class that contains a Pure Virtual Function is 
called an Abstract Class. If a non Abstract class 
is going to inherit an Abstract class then it will
be a compulsion for the child class that it has to 
implement(Override) all the Pure Virtual Functions
of Parent class.

We are not allowed to create any Object of An Abstract
class but we can create a Reference for the same.
*/

#include <iostream>

using namespace std;
class A			// Abstract class
{
    public:
    virtual void show()=0;
    
};
class B : public A
{
    public:
    void show()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A
{
    public:
    void show()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    B b1;
    A &a1=b1;

    C c1;
    A &a2=c1;

    a1.show();      // Hello from B
    b1.show();      // Hello from B

    a2.show();      // Hello from C
    c1.show();      // Hello from C

    return 0;
}

// Single Level Inheritance

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B : public A
{
    public:
    void display()
    {
        cout<<"Hello from B"<<endl;
    }
};

int main()
{
    A a1;
    B b1;

    a1.show();
    b1.show();
    b1.display();
    
    return 0;
}

/*
Output
Hello from A
Hello from A
Hello from B
*/

// Multilevel Inheritance

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B : public A
{
    public:
    void display()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public B
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    A a1;
    B b1;
    C c1;
    
    a1.show();

    b1.show();
    b1.display();

    c1.show();
    c1.display();
    c1.add();
    
    return 0;
}

/*
Output:
Hello from A
Hello from A
Hello from B
Hello from A
Hello from B
Hello from C
*/

// Hierarchical Inheritance

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B : public A
{
    public:
    void display()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    A a1;
    B b1;
    C c1;
    
    a1.show();

    b1.show();
    b1.display();

    c1.show();
    c1.add();
    
    return 0;
}

/*
Output:
Hello from A
Hello from A
Hello from B
Hello from A
Hello from C
*/

// Multiple Inheritance

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B
{
    public:
    void display()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A, public B
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    C c1;
    
    c1.show();
    c1.display();
    c1.add();
    
    return 0;
}

/*
Output:
Hello from A
Hello from B
Hello from C
*/

/*
Problem With Multiple Inheritance:
Ambiguity Error (Ambiguous Function Error):
In case of Multiple Inheritance, if more than 
one Parent classes contains a method with same
name and same signature, then object of child 
class will get confused while calling of the
method. this problem is known as Ambiguity Error.
*/

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B
{
    public:
    void show()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A, public B
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    C c1;
    
    c1.show();  // Ambiguity Error
    c1.show();  // Ambiguity Error
    c1.add();
    
    return 0;
}

/*
Solution for Ambiguity Error:
Scope Resolution Operator.	::
*/

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B
{
    public:
    void show()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : public A, public B
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};

int main()
{
    C c1;
    
    c1.A::show();
    c1.B::show();
    c1.add();
    
    return 0;
}

/*
Output:
Hello from A
Hello from B
Hello from C
*/

/*
Hybrid Inheritance
Diamond Problem:
Virtual Base Class:
*/

#include <iostream>

using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Hello from A"<<endl;
    }
};
class B : virtual public A
{
    public:
    void display()
    {
        cout<<"Hello from B"<<endl;
    }
};
class C : virtual public A
{
    public:
    void add()
    {
        cout<<"Hello from C"<<endl;
    }
};
class D : public B, public C
{
    public:
    void sum()
    {
        cout<<"Hello from D"<<endl;
    }
};

int main()
{
    D d1;
    
    d1.show();
    d1.display();
    d1.add();
    d1.sum();
    
    return 0;
}

/*
Output:
Hello from A
Hello from B
Hello from C
Hello from D
*/

// Generic Class (template)

#include <iostream>
using namespace std;
template<class DT1,class DT2>
class Test
{
    public:
    DT1 a;
    DT2 b;
    Test(DT1 x,DT2 y)
    {
        a = x;
        b = y;
    }
    void show()
    {
        cout<<a<<" "<<b<<endl;
    }
};
int main()
{
    Test<int,int> t1(10,20);
    Test<int,char> t2(100,'A');
    Test<char,char> t3('P','W');
    Test<int,double> t4(123,45.67);
    Test<double,double> t5(10.22,20.33);
    
    t1.show();
    t2.show();
    t3.show();
    t4.show();
    t5.show();
    return 0;
}

/*
Output:
10 20
100 A
P W
123 45.67
10.22 20.33
*/

// Friend Function 

#include <iostream>

using namespace std;

class Test
{
    private:
    int a,b,c;
    public:
    
    Test(int x,int y,int z)
    {
        a = x;
        b = y;
        c = z;
    }
    friend void show(Test &t);
};
void show(Test &t)
{
    cout<<t.a<<" "<<t.b<<" "<<t.c<<endl;
}

int main()
{
    Test t1(10,20,30);
    Test t2(100,200,300);
    Test t3(1000,2000,3000);
    
    show(t1);
    show(t2);
    show(t3);

    return 0;
}

// File Handling

iostream.h

Input Stream	(istream)	ifstream (Read)
Output Stream	(ostream)	ofstream (Write,Append)

Q: write a single file handling program in c++ to writing data on a file.

#include<iostream>
#include<fstream>

using namespace std;
int main()
{
	int rno,fee;
	char name[50];

	cout<<"Enter the Roll Number:";
	cin>>rno;
	
	cout<<"\nEnter the Name:";
	cin>>name;
	
	cout<<"\nEnter the Fee:";
	cin>>fee;

	ofstream fout("student.txt");

	fout<<rno<<"\t"<<name<<"\t"<<fee; //write data to the file "student"

	fout.close();

	return 0;
}

// Append a File

#include<iostream>
#include<fstream>

using namespace std;
int main()
{
	int rno,fee;
	char name[50];

	cout<<"Enter the Roll Number:";
	cin>>rno;
	
	cout<<"\nEnter the Name:";
	cin>>name;
	
	cout<<"\nEnter the Fee:";
	cin>>fee;

	ofstream fout;
  //fout.open("student.txt",ios::out);	// Write
	fout.open("student.txt",ios::app);	// Append
	
	fout<<rno<<"\t"<<name<<"\t"<<fee; //write data to the file "student"

	fout.close();

	return 0;
}

Q: write a single file handling program in c++ to reading data from a file.

#include<iostream>
#include<fstream>

using namespace std;
int main()
{
	int rno,fee;
	char name[50];

	ifstream fin("student.txt");

	fin>>rno>>name>>fee; //read data from the file student

	fin.close();

	cout<<endl<<rno<<"\t"<<name<<"\t"<<fee;

	return 0;
}
ifstream fin;
fin.open("sample.txt",ios::in);		read
ofstream fout;
fout.open("sample.txt",ios::out);	write
fout.open("sample.txt",ios::app);	append

// Exception Handling
A run time error is called an Exception.
and capability of a system to handle errors at 
runtime is called Exception Handling Mechanism.
for this we are having 3 keywords:
try:
it is a block that contains a code that can have 
an Exception. a try must have at least one catch block.

catch:
it is block used to catch the Exception component 
thrown from the try block.

throw:
it is used inside the try block to throw the Exception
component from try block to the catch block.


#include <iostream>

using namespace std;

int main()
{
    int a,b,c;
    
    cout<<"Enter First Value: ";
    cin>>a;
    cout<<"Enter Second Value: ";
    cin>>b;
    
    try
    {
        if(b==0)
        {
            throw b;
        }
        else
        {
            c = a/b;
            cout<<"division = "<<c<<endl;
        }
    }
    catch(int x)
    {
        cout<<"cannot divide by "<<x<<endl;
    }
    cout<<"Bye";
    return 0;
}

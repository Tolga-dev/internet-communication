/// part 5, arrays, pointers, references => 31, function overloading

///e1
/*
#include<iostream>
using namespace std;
class myclass {
private: int x;
public:
    myclass () {x=0; std::cout << x << " COnstructer with no initializer" << std::endl;} //no initializer
    myclass (int n) {x=n; std::cout << x << " COnstructer with initializer" << std::endl; }// initializer
    myclass (bool n) { std::cout << " bool COnstructer with initializer" << std::endl; }// initializer

    int getx() {return x;}
    ~myclass() { std::cout << x << " destructer " << std::endl;}

};
int main ()
{
    myclass object_1(10);//declare with initial value.
    myclass object_2;// declare without initializer
    myclass object_3(false);// declare without initializer

    return 0;
}
*/
////e2
/*
#include<iostream>
#include <cstdio>
using namespace std;
class myclass {
private: int x;
public:
    myclass () {x=0; printf(" no init %d \n ", x); } //no initializer
    myclass (int n) {x=n; printf(" init %d \n", x); }// initializer
    int getx() {return x;}
    ~myclass() { printf(" dest %d \n ", x); }
};

int main ()
{

    myclass object_1[1];////declare array without initializers.
//declare array with initializers.
    myclass object_2[1]={5};


    for (int i=0;i<1;i++)
    {
        cout<<"”object_1[ ”"<<i<< "”]:” "<< object_1[i].getx()<<endl;
        cout<<"”object_2[ ”"<<i<<"”]:”" << object_2[i].getx()<<endl;
    }

    return 0;
}*/
/////e3
/*
#include <iostream>
#include <cstdio>
using namespace std;

class date{
    int day, month,year;
public:
    date(char *str);

    date(int m, int d, int y) { day=d;month=m;year=y;  std::cout << " constructer with int " << std::endl;}

    void show(){cout<<month<<'/'<<day<<'/'<<year<<endl;}
    ~date() { cout<<"destructer : " <<month<<'/'<<day<<'/'<<year<<endl; }
};

date::date(char *str)
{
    std::cout << str << std::endl;
    std::cout << " constructer with char *  " << std::endl;
}

int main()
{
    date sdate("8/23/2014");
    date mdate("uzunasrlan");
    date idate(8,23,2010);

    sdate.show();
    idate.show();
    mdate.show();
    return 0;
}
*/

///e2
/*
#include<iostream>
using namespace std;
class myclass
{
private:
    int x;
public:
    myclass () {x=0; printf(" with no init %d \n", x);   } //no initializer
    myclass (int n) {x=n-1; printf(" init %d \n", x); } //initializer
    int getx() {return x;}
    void setx(int n) {x=n;}
    ~myclass(){ printf(" init %d \n", x); }
};

int main()
{
    myclass *p;
    p=new myclass[5];//can not use initializer here..

    myclass object_1(5); //initialize single variable

    int i;
    for (i=0;i<5;i++)
        p[i]=object_1;

    for (i=0;i<5;i++)
    {
        cout<< p[i].getx() <<endl;
    }

    delete []p;
    return 0;
}
*/

///e3
/*
#include <iostream>
#include <string>
#include <cstring>

class Person
{
public:
    Person(int i)
    {
        id = i;
        std::cout << " Constructor" << std::endl;
    }
    Person()
    {
        id = 9;
    }
    Person(Person const& rule5)
    {
        this->id = rule5.id;
        std::cout << " Copy Constructor" << std::endl;
    };

    void Print()
    {
        std::cout << id << std::endl;
    }
    ~Person(){ std::cout << id << " Destructer " << std::endl;  }
private:
    int id;
};
int main()
{
    Person rule(5);
    Person rule7;

    rule.Print();

    Person rule2(rule);

    rule.Print();
    rule2.Print();
    rule7.Print();

}*/
///e4

/*

#include <iostream>
#include <string>
#include <cstring>
#include <utility>

struct copyConstructer
{
    int x;

    copyConstructer(int i, int j) : x(i) { std::cout << i << " " << j << " constructer" << std::endl;};
    copyConstructer() { std::cout << " constructer" << std::endl; };
    copyConstructer(copyConstructer& cC)
    {
         cC.x = this->x;
        std::cout << " copy " << std::endl;
    }

};

void copyConstructerFunction()
{
    copyConstructer cpO(1,2);
    copyConstructer cp2(cpO);

}
int main()
{
    copyConstructerFunction();
}
*/

///e5

/*
#include <iostream>
using namespace std;
void f(int a=0, int b=0)
{
    cout <<"”a: “"<<a<<"”,  b: “"<<b<<endl;
}

int main (){
    f();
    f(10);
    f(10,20);
}
*/

///e6

/*#include<iostream>
using namespace std;
class myclass {
public:
    int x;
    myclass (int n=0) {x=n;} //use default argument instead of overloading
    int getx() {return x;}
};

int main()
{
    myclass o1(10);// deeclare with initial value.
    myclass o2;//declare without initializer.
    cout<<"”o1: “"<<o1.getx()<<endl;
    cout<<"”o2: “"<<o2.getx()<<endl;
}*/

///e7
/*

#include <iostream>
using namespace std;
float f(float i) {return i/2.0;}
double f(double i) {return i/3.0;}
int main (){
    float x=10.09;double y=10.09;
    cout<<f(x)<<endl; //unambiguous
    cout<<f(y)<<endl; // unambiguous
    cout<<f(10)<<endl; //ambiguous, convert 10 to double or float.

    return 0;
}
*/

///e8

/*
#include <iostream>
using namespace std;
void f(unsigned char c) {cout<<c<<endl;}
void f( char c) {cout<<c<<endl;}
int main ()
{
    f('c'); // unambiguous.
    f(86);    // ambiguous. Which f() is called.
    return 0;
}
*/

///e9

/*
#include <iostream>
using namespace std;
int f(int a, int b) {return a+b;}
int f(int &a, int &b) {return a-b;}
int main ()
{
    int x=1, y=2;
    cout<<f(x,y);    //Belirsiz. Hangi f() çağrılacak?

    return 0;
}
*/

///e10
/*


#include <iostream>
using namespace std;
void space(int count)
{
    for (;count;count--)
        cout<<' ';
    cout<<"“end”"<<endl;
}
void space(int count,char ch)
{
    for (;count;count--)
        cout<<ch;
    cout<<"“end”"<<endl;
}
int main ()
{
    void (*fp1) (int);
    void (*fp2) (int,char);
    fp1=space; //gets address of space(int).
    fp2=space; // gets address of space(int, char).
    fp1(22);//output 22 spaces.
    fp2(30,'x');//output 30 x’s.
    return 0;
}
*/

//////////////////////////////////////////////// unite3

///e1
/*
#include <iostream>
using namespace std;
class coord {private:
public:
    int x,y;
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator+(coord ob2);
};coord coord::operator+(coord ob2)
{

    coord temp;
    temp.x=x+ob2.x;// temp.x=this->x+ob2.x;
    temp.y=y+ob2.y;// temp.y=this->y+ob2.y;
    printf("temp this  : %d , %d \n ",x, y);
    printf("temp ob : %d , %d \n ",ob2.x, ob2.y);
    printf("temp temp : %d , %d \n ",temp.x, temp.y);

    return temp;
}
int main() {
    coord o1(10,10),o2(5,3),o3,o4;
    int x,y;
    o3=o1+o2; //o3=o1.operator+(o2);
    o3.get_xy(x,y);
    cout<<"(o1+o2) X:"<<x<<"”, Y:"<<y<<endl;
    o4=o1+o2+o3;//This statement is valid
    cout<< o4.x << " " << o4.y <<endl;
    return 0;}
    */

 ///e2

/*
#include <iostream>
using namespace std;
class coord {private:
    int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator+(coord ob2);
    coord operator-(coord ob2);
    coord operator=(coord ob2);
};
coord coord:: operator+(coord ob2)
{coord temp;
    temp.x=x+ob2.x;
    temp.y=y+ob2.y;
    return temp;}coord coord:: operator-(coord ob2)
{
    coord temp;
    temp.x=x-ob2.x;
    temp.y=y-ob2.y;
    return temp;
}
coord coord:: operator=(coord ob2)
{
    x=ob2.x;
    y=ob2.y;
    return *this; //return the object that is assigned.

}int main() {
    coord o1(10, 10), o2(5, 3), o3;
    int x, y;
    o3 = o1 + o2; //o3=o1.operator+(o2);
    o3.get_xy(x, y);
    cout << "(o1+o2) X:" << x << "”, Y:”" << y << endl; // 15 13

    o3 = o1 - o2; //o3=o1.operator-(o2);
    o3.get_xy(x, y);
    cout << "”(o1-o2) X:”" << x << "”, Y:”" << y << endl; // 5 7

    o3 = o1; //o3.operator=(o1); assign an object.
    o3.get_xy(x, y);
    cout << "”(o3=o1) X:”" << x << "”, Y:”" << y << endl; // 10 10
    o3 = o2 = o1;//this is also a valid assignment.
    return 0;
}

*/


///e3
/*#include <iostream>
using namespace std;
class coord {private:
    int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator+(coord ob2);
    coord operator+(int i);
};
coord coord:: operator+(int i)
{
    coord temp;
    temp.x=x+i;
    temp.y=y+i;
    return temp;
}
coord coord::operator+(coord ob2){

    coord temp;
    temp.x=x+ob2.x;
    temp.y=y+10*ob2.y;
    return temp;
}

int main()
{
    coord o1(10,10),o2(5,3),o3;
    int x,y;
    o3=o1+o2; //o3=o1.operator+(o2);
    o3.get_xy(x,y);
    cout<<"”(o1+o2) X:”"<<x<<"”, Y:”"<<y<<endl;// 15 13
    o3=o1+100; //o3=o1.operator+(100); 110 110
    o3.get_xy(x,y);
    cout<<"”(o1+100) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}*/
// o3=100+o1; //we cannot do this
///e4
/*#include <iostream>
using namespace std;
class coord { private: int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    int operator==(coord ob2);
    int operator&&(coord ob2);
};
int coord::operator==(coord ob2) {return (x==ob2.x) && (y==ob2.y );}
int coord::operator&&(coord ob2){return (x&&ob2.x) && (y&&ob2.y);}
void f1(coord o1,coord o2,char *x,char *y)
{
    if (o1==o2) cout<<x<<" and "<<y<<" are same"<<endl;
    else cout<<x<<" and "<<y<<" are different"<<endl;}
void f2(coord o1,coord o2,char *x,char *y)
{
    if (o1&&o2) cout<<x<<" && "<<y<<" is true"<<endl;
    else cout<<x<<" && "<<y<<" is false"<<endl;
}
int main() {
    coord o1(10,20), o2(5,3), o3(10,20), o4(0,10);
    f1(o1,o2,"o1","o2");
    f1(o1,o3,"o1","o3");
    f2(o1,o2,"o1","o2");
    f2(o1,o4,"o1","o4");
    return 0;
}*/

///e5

/*
#include <iostream>
using namespace std;
class coord {private:
    int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator++();
};coord coord:: operator++()
{
    x++;y+=5;
    return *this;
}
int main()
{
    coord o1(10,10);
    int x,y;
    ++o1; //Increment an object.
    o1.get_xy(x,y);
    cout<<"”(++o1) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}
*/

////////e6 bolum 6 asiri yuklemek 17

/*
#include <iostream>
using namespace std;
class coord {private:
    int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator++(); //prefix increment
    coord operator++(int notused); //postfix increment
    coord operator=(coord ob2);
};
coord coord::operator=(coord ob2)
{
    x=ob2.x;
    y=ob2.y;
    return *this; //return the object that generates the call.
}
coord coord::operator++()
{
    x++;y++;
    return *this;
}
coord coord::operator++(int notused) { coord temp;
    temp.x=x;
    temp.y=y;
    x++;y++;
    return temp;

}
int main(){
    coord o1(10,10),o2;
    int x,y;
    o2=++o1; //prefix increment.
    o1.get_xy(x,y);
    cout<<"”(++o1) X:”"<<x<<"”, Y:”"<<y<<endl;
    o2.get_xy(x,y);
    cout<<"”(o2) X:”"<<x<<"”, Y:”"<<y<<endl;
    cout<<" ########################## "<<endl;

    o2.get_xy(x,y);
    cout<<"”(o2) X:”"<<x<<"”, Y:”"<<y<<endl;
    for (int i = 0; i < 2; ++i) {
        o2=o1++; //postfix increment.
        o1.get_xy(x,y);
        cout<<"”(o1++) X:”"<<x<<"”, Y:”"<<y<<endl;
        o2.get_xy(x,y);
        cout<<"”(o2) X:”"<<x<<"”, Y:”"<<y<<endl;
        cout<<" --------------------- "<<endl;



    }o2.get_xy(x,y);
    cout<<"”(o2) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}
*/

///////e7
/*
#include <iostream>
using namespace std;
class coord {private: int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    coord operator-(); //Unary operator
    coord operator-(coord ob2); //Binary operator
};
coord coord::operator-(coord ob2) //Binary operator
{ coord temp;
    temp.x=x-ob2.x;
    temp.y=y-ob2.y;
    return temp;
}
coord coord::operator-() //Unary operator
{
    x=-x;y=-y; return *this;
}
int main()
{
    coord o1(10,10),o2(5,7);
    int x,y;
    o1=o1-o2; //Substraction
    o1.get_xy(x,y);
    cout<<"”(o1-o2) X:”"<<x<<"”, Y:”"<<y<<endl;
    o1=-o1; //Negation
    o1.get_xy(x,y);
    cout<<"”(-o1) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}*/

///e8
/*
#include <iostream>
using namespace std;
class coord {private: int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    friend coord operator+(coord ob1, coord ob2);
};
coord operator+(coord ob1, coord ob2)
{
coord temp;
temp.x=ob1.x+ob2.x;
temp.y=ob1.y+ob2.y;
return temp;
}

int main()
{
    coord o1(10,10),o2(5,3),ob3;
    int x,y;
    ob3=o1+o2; //add two object
    ob3.get_xy(x,y);
    cout<<"”(o1+o2) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}
*/

/////e9

/*

#include <iostream>
using namespace std;
class coord {private: int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}

    friend coord operator+(coord ob1, int i);
    friend coord operator+(int i,coord ob1);

};

coord operator+(coord ob1, int i) {
    coord temp;
    temp.x=ob1.x+i;
    temp.y=ob1.y+i;
    return temp;}

coord operator+(int i, coord ob1)
{
    coord temp;
    temp.x=ob1.x+i;
    temp.y=ob1.y+i;
    return temp;
}
int main()
{
    coord o1(10,10);
    int x,y;
    o1=o1+10; //object + integer
    o1.get_xy(x,y);
    cout<<"”(o1+10) X:”"<<x<<"”, Y:”"<<y<<endl;
    o1=99+o1; // integer + object
    o1.get_xy(x,y);
    cout<<"”(99+o1) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}
*/

//////e10
/*#include <iostream>
using namespace std;
class coord {
private: int x,y;
public:
    coord () {x=0;y=0;}
    coord (int i,int j) {x=i;y=j;}
    void get_xy(int &i,int &j) {i=x;j=y;}
    friend coord operator++(coord &ob);
};coord operator++(coord &ob)
{
    ob.x+=31;
   ob.y+=32;
    return ob; //return object generating the call
}
int main()
{
    coord o1(10,10);
    int x,y;
    ++o1; //o1 is passed by reference.
    o1.get_xy(x,y);
    cout<<"”(++o1) X:”"<<x<<"”, Y:”"<<y<<endl;
    return 0;
}*/
///////e11

/*
#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;
class strtype {

public:
    char *p;int len;
    strtype(char *s);//constructor
    ~strtype() {delete []p;}//destructor
    char *get() {return p;}
    strtype &operator=(strtype &ob)
    {
        len=ob.len;
        strcpy (p,ob.p);
        return *this;
    }
};
strtype::strtype(char *s)
{
    int l;
    l=strlen(s)+1;
    p=new char [l];
    strcpy(p,s);
    len=l;

}

int main(){

    strtype a("anan"),b("anit");
    cout<<a.get()<<endl;
    cout<<b.get()<<endl;
    a=b;
    cout<<a.get()<<endl;
    cout<<b.get()<<endl;
    return 0;
}*/
//////e12
/*
#include <iostream>
using namespace std;
const int SIZE=5;

class arraytype
{
    int a[SIZE];
public:
    arraytype () { int i; for (i=0;i<=SIZE;i++) a[i]=i;}
    int operator[](int i) {return a[i];}
};

int main () {
    arraytype ob;
    int i;
    for (i=0;i<=SIZE;i++) cout<<ob[i]<<"” “";

    return 0;
} */
///e13
/*

#include <iostream>
using namespace std;
const int SIZE=5;
class arraytype
{
    int a[SIZE];
public:
    arraytype () { int i; for (i=0;i<=SIZE;i++) a[i]=i;}
    int &operator[](int i) {return a[i];}
};int main () {
    arraytype ob; int i;
    for (i=0;i<=SIZE;i++) cout<<ob[i]<<"” “"; cout<<endl;
    for (i=0;i<=SIZE;i++)
        ob[i]=ob[i]+10;// [] ='in solunda
    for (i=0;i<=SIZE;i++) cout<<ob[i]<<"” “"; cout<<endl;
    return 0;
}
*/

////e14
/*
#include <iostream>
using namespace std;
class base { private : int x;
public:
    void setx (int n) {x=n;}
    void showx () {cout<<x<<endl;}
};
class derived :public base { int y;
public:
    void sety (int n) {y=n;}
    void showy () {cout<<y<<endl;}};
int main()
{derived ob;
    ob.setx(10);// access member of base class
    ob.sety(20);// access member of derived class
    ob.showx();// access member of base class
    ob.showy();// access member of derived class
    return 0;}
*/

    ///e15
/*

#include <iostream>
using namespace std;
class base { private : int x;
public:
    void setx (int n) {x=n;}
    void showx () {cout<<x<<endl;}
};
class derived :public base { int y;
public:
    void sety (int n) {y=n;}
    void show_sum () {cout<<x+y<<endl;} //Error. Cannot
//access private member of base class.
    void showy () {cout<<y<<endl;}
};
*/

////e16
/*
#include <iostream>
using namespace std;
class base { private : int x;
public:
    void setx (int n) {x=n;}
    void showx () {cout<<x<<endl;}};

class derived : private base { int y;
public:
    void sety (int n) {y=n;
    }
    void showy () {cout<<y<<endl;}
};
int main() {
    derived ob;
    ob.setx(10);// Error. Private to derived class
    ob.sety(20);//access member of derived class
    ob.showx();// Error. Private to derived class
    ob.showy();// access member of derived class
    return 0;}
*/
    ////e16
/*
#include <iostream>
using namespace std;
class base { private : int x;
public:
    void setx (int n) {x=n;}
    void showx () {cout<<x<<endl;}
};
class derived : private base { int y;
public:
    void setxy (int n, int m) {setx(n); y=m; }
    void showxy () { showx();
        cout<<y<<endl; }
};
int main() { derived ob;
    ob.setxy(10,20);
    ob.showxy();
    return 0;
}
*/


/////e18
/*#include <iostream>
using namespace std;
class samp {

private: int a;
protected: int b;
public: int c;

    samp (int n, int m) {a=n; b=m;}
    int get_a() {return a;}
    int get_b() {return b;}
};

int main() {
    samp ob(10,20);
    //ob.b=99; //Error. b is protected.
    ob.c=30; //c i9s public.
    cout<<ob.get_a()<<"” “"<<ob.get_b()<<"” “"<<ob.c<<endl;
    return 0;
}*/

////e20
/*

#include <iostream>
using namespace std;
class base {
protected :
    int a,b;
public:
    void setab (int n, int m)
    {
        a=n; b=m;
    }
};

class derived : protected base { // public yaptik
private :
    int c;
public:
    void setc (int n) { c=n;}
    void showabc () {cout<<a<<"” “"<<b<<"” “"<<c<<endl;}
};

int main () {
    derived ob;ob.setc(3);
    ob.setab(1,2); //Error setab() is a protected member of
//base and is not accessible here.
    ob.showabc();
    return 0;}
*/

////e21

/*
#include <iostream>
using namespace std;
class base {
public:
    base () {cout<<"”Constructing base class”"<<endl;}
    ~base () {cout<<"” Destructing base class”"<<endl;}
};

class derived :public base {
public:
    derived(){cout<<"” Constructing derived class”"<<endl;}
    ~derived(){cout<<"” Destructing derived class”"<<endl;}
};

int main () {
    derived ob;
    return 0;
}
*/

    //////e22
/*#include <iostream>
using namespace std;
class base {
public:
    base () {cout<<"”Constructing base class ”"<<endl;}
    ~base () {cout<<"”Destructing base class”"<<endl;}
};
class derived :public base {
private:
    int j;
public:
    derived(int n){j=n;
        cout<<"” Constructing derived class ”"<<endl;}
    ~derived(){cout<<"” Destructing derived class“"<<endl;}
    void showj() {cout<<j<<endl;}
};
int main () {
    derived ob(10);
    ob.showj();
    return 0;
}*/
    ///e23
/*#include <iostream>
using namespace std;
class base {
private :
    int i;
public:
    base (int n) {cout<<"” Constructing base class ”"<<endl; i=n;}
    ~base () {cout<<"” Destructing base class”"<<endl;}
    void showi() {cout<<i<<endl;}
};
class derived :public base {
private : int j;
public:
    derived(int n) :base(n) {j=n;
        cout<<"” Constructing derived class ”"<<endl;}
    ~derived(){cout<<"” Destructing derived class”"<<endl;}
    void showj() {cout<<j<<endl;} };
int main () {
    derived ob(10);
    ob.showi();
    ob.showj();
    return 0;
}*/

    ////e24

/*
#include <iostream>
using namespace std;
class base {
private :
    int i;
public:
    base (int n) {cout<<"”Constructing base class”"<<endl; i=n;}
    ~base () {cout<<"”Destructing base class”"<<endl;}
    void showi() {cout<<i<<endl;}
};
class derived :public base {
private :
    int j;
public:
    derived(int n,int m) :base(m) {j=n;
        cout<<"”Constructing derived class”"<<endl;}
    ~derived(){cout<<"”Destructing derived class"<<endl;}
    void showj() {cout<<j<<endl;} };
int main () {
    derived ob(10,20);
    ob.showi(); ob.showj();
    return 0;}*/
////e25
/*
#include <iostream>
using namespace std;
class B1 {private : int a;
public:
    B1(int x) {a=x;}
    int geta() {return a;}
};
class D1 :public B1 { private : int b;
public:
    D1(int x,int y) :B1(y) {b=x;};
    int getb(){return b;}
};
class D2 :public D1 { private : int c;
public:
    D2(int x,int y, int z) :D1(y,z) {c=x;};
    void show(){cout<<geta()<<"” “"<<getb()<<"” “"<<c<<endl;}
};int main ()
{
    D2 ob(1,2,3);
    ob.show();
    cout<<ob.geta()<<"” “"<<ob.getb()<<endl;
    return 0;
}
*/
////e26
/*

#include <iostream>
using namespace std;
class B1 {private : int a;
public:
    B1(int x) {a=x;}
    int geta() {return a;}
};
class B2 {
private:
    int b;
public:
    B2(int x) {b=x;};
    int getb(){return b;}
};
class D :public B1,public B2 { private : int c;
public:
    D(int x,int y, int z) :B1(z), B2(y) {c=x;};
    void show(){cout<<geta()<<"” “"<<getb()<<"” “"<<c<<endl;}
};int main ()
{
    D ob(1,2,3);
    ob.show();
    cout<<ob.geta()<<"” “"<<ob.getb()<<endl;
    return 0;
}
*/


////e27
/*
#include <iostream>
using namespace std;
class B1 {public:
    B1 () {cout<<"”Constructing B1”"<<endl;}
    ~B1() {cout<<"”Destructing B1”"<<endl;}
};
class B2 {public:
    B2 () {cout<<"” Constructing B2”"<<endl;}
    ~B2() {cout<<"” Destructing B2”"<<endl;}
};
class D :public B2,public B1{
public:
    D () {cout<<"”Constructing D”"<<endl;}
    ~D() {cout<<"”Destructing D”"<<endl;}
};int main () {
    D ob;
    return 0;}
*/

////e28


#include <iostream>

using namespace std;

/*
class A {public: int i;};
class B:virtual public A {public: int j;};
class C:virtual public A {public: int k;};
class D: public B,public C {
public:
    int product() {return i*j*k;}
};
int main(){
    D ob;
    ob.i=10;
    ob.j=3;
    ob.k=5;
    cout<<"”Product is”"<<ob.product()<<endl;
    return 0;
}
*/

/////e29
/*
#include<iostream>
using namespace std;
int &f(); //return a reference.
int x;
int main()
{ f()=100;  //assign 100 to reference returned by f().
    cout<<x<<endl;
    return 0;}
int &f() //return an int reference.
{
    return x;// return a reference to x.
}
*/

////e30
/*
int &f()                //Return an int reference.
{
    int x ;                //x is a local variable
    return x;             // returns a reference to x.
}                        //
*/
//X is local to f() and will go out of scope when f() returns. This effectively means that the reference returned by f() is useless.
///e31
/*#include <iostream>
#include <cstdlib>
using namespace std;
class array {
    int size;
    char *p;
public:
    array (int num);
    ~array() {delete [] p;}
    char &put(int i);
    char get(int i);
};
array::array(int num) {
    p=new char [num];
    if(!p) { cout <<"”Allocation error.”"<<endl;exit (1);}
    size=num;
}
char &array::put(int i)  //Put somthing into the array.
{ if (i<0 || i>=size) { cout<<"”sınır hatası”"<<endl;exit(1);}
    return  p[i];} // return reference to p[i]

char array::get(int i)  //Get something from the array.
{ if (i<0 || i>=size) { cout<<"”Bounds error”"<<endl;exit(1);}
    return p[i];} //return character
int main ()
{ array a(10);
    a.put(3)='X';
    a.put(2)='R';
    cout<<a.get(3)<<"”  “"<<a.get(2)<<endl;
    a.put(11)='!'; //generate run-time boundary error.
    return 0;
}*/
///e32
/*
#include <iostream>
using namespace std;
int main (){
    int x;
    int &ref=x;

    std::cout << &ref << " " << &x << std::endl;
    x=10;
    ref=100; //x=ref=100;
    cout<<x<<" "<<ref<<endl; //prints the number 100 twice.
    return 0;
}
*/
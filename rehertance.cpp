#include<iostream>
using namespace std;
class a;
{
    protected:
    int x;
    public:
    void input()
    {
        cout<<"enter the x:";
        cin>>x;
    }
};
class b:public a;
{
    public:
    void getdata()
    {
        x++;
        cout<<"after increment:"<<x;
    }
};
int main()
{
    b b1;
    b1.input();
    b1.getdata();
    retrun 0;
}
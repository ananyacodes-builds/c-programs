#include<iostream>
using namespace std;

class Distance{
    int data1;
    int data2;
    public:
     void setNumber(int a, int b){
        data1 = a;
        data2 = b;
    }
   friend Distance measure(Distance d1, Distance d2);
   void printnumber(){
    cout<<"Your point is ("<<data1<< ","<<data2<<")"<<endl;
}
};
Distance measure(Distance d1 ,Distance d2){
    Distance d3;
    d3.setNumber((d1.data1 - d2.data1), (d1.data2 - d2.data2));
    return d3;
}
int main(){
    Distance d1, d2, gap;
    d1.setNumber(8, 0);
    d1.printnumber();
    d2.setNumber(3,0);
    d2.printnumber();
    gap = measure(d1, d2);
    gap.printnumber();
    return 0;
}

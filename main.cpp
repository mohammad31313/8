#include <iostream>

using namespace std;

int main()
{//koochektarin va bozorgtarin
int a,b,c,min1,min2,max1,max2;
cout<<"enter 3 number"<<endl;
cin>>a>>b>>c;
min1=min(a,b);
min2=min(min1,c);
max1=max(a,b);
max2=max(max1,c);
cout<<"minimum="<<min2<<endl;
cout<<"maximum="<<max2;
    return 0;
}

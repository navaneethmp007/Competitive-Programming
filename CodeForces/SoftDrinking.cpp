#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,k,l,c,d,p,nl,np;///n ppl, k bottles -> has l ml drinl,c limes -> d sclics , p grams of salt) -> to make toast each need nl ml of drink , a sclice of lime and np gram of salt 
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int totalDrinkPerson = (k*l)/nl;
    int totalLimePerson = c*d;
    int totalSaltPerson = p/np;

    cout<<min({totalDrinkPerson,totalLimePerson,totalSaltPerson})/n;
}
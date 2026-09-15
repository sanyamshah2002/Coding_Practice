#include<bits/stdc++.h>
using namespace std;

int digitOfsum(int num)
{
   int  digitsum=0;
   while(num>0)
   {
    int lastdigit=num%10;
    num=num/10;

    digitsum+=lastdigit;
   }
   

}
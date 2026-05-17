#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> st;
        for(int i=0;i<emails.size();i++)
        {
            bool found=false;
            string s="";
            for(int j=0;j<emails[i].size();j++)
            {
                if(emails[i][j]=='.' && found==false)
                {
                    continue;
                }
                if(emails[i][j]=='+' && found==false)
                {
                    while(j<emails[i].size() && emails[i][j]!='@')
                    {
                        j++;
                    }
                }
                if(emails[i][j]=='@')
                {
                    found=true;
                }
                s+=emails[i][j];
            }
            st.insert(s);
        }
        return (int)st.size();
    }
};
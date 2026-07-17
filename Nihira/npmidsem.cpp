#include <bits/stdc++.h>
using namespace std;

class node
{
public:    
node *parent;
vector<node*> v;
string s;

node()
{
    parent=NULL;
}
};

bool change(string a, string b)
{
if(a.size()!=b.size())
{
    return false;
}
else
{
    int temp=0;
    for(int i=0; i<a.size(); i++)
    {
        if(a[i]!=b[i])
        temp++;
    }
    if(temp==1)
    {
        return true;
    }
    else
    {
        return false;
    }
}

}

bool del(string a, string b)
{
    if(a.size()-1!= b.size())
    {
        return false;
    }
    else
    {
        int j=0;
        int toggle=1;
        for(int i=0; i<b.size(); i++)
        {
            if(a[j]!=b[i] && b[i]==a[j+1] && toggle)
            {
                j++;
                toggle=0;
            }
            else if(a[j]!=b[i])
            {
                return false;
            }
            j++;
        }
        
        return true;
    }
}

bool rev(string a, string b)
{
    if(a.size()!=b.size())
    {
        return false;
    }
    else 
    {
        for(int i=0; i<a.size(); i++)
        {
            if(a[i]!=b[a.size()-i-1])
            return false;
        }
        return true;
    }
}


void tre(vector<string> v, node * root  )
{
    vector<string> a;
    vector<string> b;
    string p=root->s;
   
    for(int i=0; i<v.size(); i++)
    {
        if(v[i]!=p)
        {
            b.push_back(v[i]);
        }
    }
    for(int i=0; i<b.size(); i++)
    {
        if(change(root->s, b[i])|| rev(root->s, b[i])|| del(root->s, b[i]))
        {
            a.push_back(b[i]);
        }
    }



    for(int i=0; i<a.size(); i++)
    {
        node *n=new node;
        n->s=a[i];
        n->parent=root;
        root->v.push_back(n);
    }

    for(int i=0; i<root->v.size(); i++)
    {
        tre(b, root->v[i]);
    }



}

vector<string> print(queue<node *> q, string n)
{

    while(q.size())
    {
        vector<string> res;
        if(q.front()->s==n)
        {
            node *p=q.front()->parent;
            res.push_back(q.front()->s);
        while(p)
        {
            res.push_back(p->s);
            p=p->parent;
            
        }
        return res;
        }


        for(int i=0; i<q.front()->v.size(); i++)
        {
            q.push(q.front()->v[i]);

        }
        q.pop();
    }
    
}






int main()
{

   vector<string> a(14);
    for(int i=0; i<14; i++)
    {
        //string s;
        cin>>a[i];

    }
string start = a[0];
string end   = a[13];   // last element
node *root = new node;
root->s = start;
root->parent = NULL;

tre(a, root);

queue<node *> q;
q.push(root);
vector<string> s=print(q, end);
cout<<"ANS:"<<endl;
for(int i=s.size()-1; i>=0; i--)
{
    cout<<s[i]<<" ";
}
}
//{EABC, ZCDF, KLM, KG, ABC, XABC, XBC, XB, XZ, EABX, EAX, XAX, XZX, ZX}                    
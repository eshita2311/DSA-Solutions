#include <bits/stdc++.h>
using namespace std;
struct node
{
int key;
struct node* next;
};
void push(struct node** head_ref, int new_key)
{
struct node* new_node = new node();
new_node->key = new_key;
new_node->next = (*head_ref);
(*head_ref) = new_node;
}
bool search(struct node* head,int x)
{
node* current = head;
while (current != NULL)
{
if (current->key == x)
return true;
current = current->next;
}
return false;
}
int main()
{
struct node* head = NULL;
int x,n,t;
cin>>n;
while(n--){
 cin>>t;
 push(&head,t);
}
cin>>x;
search(head, x)? cout<<"Yes" : cout<<"No";
return 0;
}
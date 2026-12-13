#include<iostream>
using namespace std;

class Node{
public:
  int val;
  Node* left;
  Node* right;

  Node(int val){
    this->val=val;
    this->left=NULL;
    this->right=NULL;
   }
};


//               a
//              / \
//             b.   c  
//            / \  / \
//           d  e  f. g
//

void displayInorder(Node* root){
  if(root== NULL) return;
  displayInorder(root->left);
  cout<<root->val<<" ";
  displayInorder(root->right);
}

void displayPreorder(Node* root){
  if(root== NULL) return;
  cout<<root->val<<" ";
  displayInorder(root->left);
  displayInorder(root->right);
}

void displayPostorder(Node* root){
  if(root== NULL) return;
  displayInorder(root->left);
  displayInorder(root->right);
  cout<<root->val<<" ";
}



int sum(Node* root){
  if(root==NULL) return 0;
  int leftans=sum(root->left);
  int rightans=sum(root->right);
  int ans= root->val + leftans + rightans;
  return ans;
}


int size(Node* root){
  if(root==NULL) return 0;
  return 1 + size(root->left) + size(root->right);
  
}

int max(Node* root){
  if(root==NULL) return INT_MIN;
  int lMax= max(root->left);
  int rMax= max(root->right);
  return max(root->val, max(lMax,rMax));
}


int main(){
    Node* a= new Node(1);
    Node* b= new Node(2);
    Node* c= new Node(3);
    Node* d= new Node(4);
    Node* e= new Node(15);
    Node* f= new Node(6);
    Node* g= new Node(7);
    
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;

    displayInorder(a);
    cout<<"\n";
    displayPreorder(a);
    cout<<"\n";
    displayPostorder(a);
    cout<<"\n";
    cout<<sum(b);
    cout<<"\n";
    cout<<size(a);
    cout<<endl;
    cout<<max(a);
}
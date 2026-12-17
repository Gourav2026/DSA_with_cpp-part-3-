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


int level(Node* root){
  if(root==NULL) return 0;
  return 1 + max(level(root->left) , level(root->right));
  
}


void displayNthLevel(Node* root, int currLevel, int targetLevel){
  if(root== NULL) return;
  if(currLevel==targetLevel) cout<<root->val<<" ";
  displayNthLevel(root->left, currLevel+1,targetLevel);
  displayNthLevel(root->right,currLevel+1,targetLevel);
}

void LevelOrderTraversal(Node* root){
  int n=level(root);
  for(int i=1; i<=n; i++){
    displayNthLevel(root, 1 , i);
    cout<<endl;
  }
}

int main(){
    Node* a= new Node(1);
    Node* b= new Node(2);
    Node* c= new Node(3);
    Node* d= new Node(4);
    Node* e= new Node(5);
    Node* f= new Node(6);
    Node* g= new Node(7);
    
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;

    LevelOrderTraversal(a);

   
}

//   fitnarad
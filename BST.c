//Mihai Lache
#include "BST.h"


// Function to create a new Node
Node* createNode(int value) {//good//

	Node* new =malloc( sizeof(Node) );
	
    	if(!new)
    	{
        	printf("error in createnode");
        	return NULL;
    	}
    	
    	///so basically set the rights and left, as well as val of the node
    	
    	new->left= NULL;//should be null??check
    	new->right= NULL;//should be null??check
    	
    	new->value =value;
    	
    	return new; 
}



// Function to generate BST from a sorted array
Node* sortedArrayToBST(int arr[], int start, int end) { //GiVEN//

    if (start > end) 
        return NULL;
        
        
    int mid = (start + end)/2;
    Node *root = createNode(arr[mid]);
    root->left = sortedArrayToBST(arr, start, mid - 1);
    root->right = sortedArrayToBST(arr, mid + 1, end);
    return root;
}


// Function to insert a node in BST
Node* insertNode(Node* root, int value) { //not good//GOOD//

    	//use lecture YUJA- code explained
    	
	if(!root){
	    Node* dot =createNode( value );
	    return dot;
	}
	
	//so if val is less than the rooot, go down the left subteree
	//if greater, it needs to go to the right subtree and insert there
    
    	if(value< root->value ){
        	root->left =insertNode(root->left,value );
    	}
    	
    	if(value>= root->value){
    	
        	root->right=insertNode(root->right,value );
    	}
    	
    	return root;
}


// Helper function to find the inorder successor
static Node* minValueNode(Node* node) { //good//
	
	
	//well basically here hust go all the way bottom left. In
	// a bst, its always in orde rso no special case needed
	
    	Node* new =node;
    	
	if(!new){
		printf("error NULL minvaluenode");
	}
	else
	{
		while(new->left)
		{
			new= new->left;
		}
		
		return new;
	}

    	return new; 
}


// Function to delete a node in BST
Node* deleteNode(Node* root, int value) {//good//

    	if(!root){
    		//printf("Couldnt find the node- deletenode err");
        	return root;//so return the root?//CHECK// good
    	}

    	//now need to find the node
    	//so if its less than, then left tree
    	//if greater, right subteree
    	//page 341// transplant needed
    	//transplant only works for node with parent. 
    	//citing: referenced geeks4geeks explanation
    	
    	//search for the node to be deleted//if less then left, greater then rightsubtree
    	//int flagger=0;
    	if(value< root->value){
        	root->left =deleteNode(root->left,value );
        	
    	} 
    	else if(value>root->value)
    	{
        	root->right= deleteNode(root->right,value);
    	}
    	else//node is "found"--enter
    	{
        	//if theres one child so null child  r/l
        	if(root->left==NULL)
        	{
            		Node* temp =root->right;
            		free(root);
            		return temp;
        	}
        	else if(root->right==NULL)
        	{
            		Node* temp= root->left;
            		free(root);
            		return temp;
        	}

        	//so for 2 children have to find rthe successor
        	//so smallest in the right subtre
        	
        	Node* cessor;
        	
        	cessor= minValueNode(root->right);

        	root->value= cessor->value;

        	root->right= deleteNode(root->right,cessor->value );
    	}
    	return root;
}


// Function for inorder traversal of BST
void inorderTraversal(Node* root) {

    	if(root==NULL){
		//printf("NULL root ERROR");
    	}
    	else
    	{
    		//first left,node,then right
        	inorderTraversal(root->left);
        	printf("%d ",root->value );
        	inorderTraversal(root->right);
    
    	}
}

// Function for preorder traversal of BST
void preorderTraversal(Node* root) {

    	if (root ==NULL){
		//printf("NULL root ERROR");
    	}
    	else
    	{
        	printf("%d ",root->value );
        	preorderTraversal(root->left); 
        	preorderTraversal(root->right);
    
    	}
    
}

// Function for postorder traversal of BST
void postorderTraversal(Node* root) {

    	if (root ==NULL){
		//printf("NULL root ERROR");
    	}
    	else
    	{
        	postorderTraversal(root->left);
        	postorderTraversal(root->right);
        	printf("%d ",root->value );
    	}
}

// Function to find a node in BST
Node* findNode(Node* root, int value) {

	///in book p436
    	while(root != NULL &&root->value!= value){
        	if(value< root->value){
            		root =root->left;  
        	} 
        	else 
        	{
            		root =root->right; 
        	}
    	}
    	return root;
}


// Function to free nodes in BST
void freeTree(Node** root) {

    	if(*root ==NULL){
    		//printf("REACHED");
        	return;
    	}

    	Node* T_left;
    	Node* T_right;


	T_left=(*root)-> left;
	T_right=(*root)-> right;
    	//now the node its on
    	free(*root);
    	*root =NULL; //maybe not needed

   
    	freeTree(&T_left);
    	freeTree(&T_right);
    	
    	//return;

}
// Function for levelorder traversal of BST
void levelorderTraversal(Node* root){
	//////
	//////
	//////
}

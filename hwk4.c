//mihai lache
#include "BST.h"
#include <stdio.h>


int main() {

    	int num_elements;
    	scanf("%d", &num_elements );//stored
    	
	//so im gonna make a array to hold inputelement
	//then checking if its sorted.
	//if everything is good, then just call to "toBST"func ///CHECK!!//good
			
	int unsorted_array[ num_elements ];
	int sorted_array[ num_elements ];
	
	int counter=0;
	
	while( counter<num_elements ){
	    	scanf("%d", &unsorted_array[ counter]);
	    	counter+=1;
	}
	//reset
	counter =0;
	
	
	int sorted=1;//1 if sorted
	
	while(counter< num_elements-1)
	{
	    	if(unsorted_array[counter ] >unsorted_array[counter+1]){//if enter NOT sorted
			sorted =0;
			break;
	    	}
	    	counter+=1;
	}

	if(!sorted)
	{
	    	printf("ERRor! the array isnt sorted.");
	    	return -1;
	}
	//now, move all into the sorted array
	
	counter =0; 
	
	while(counter< num_elements){
	
	    	sorted_array[counter ]= unsorted_array[counter];
	    	counter+=1;
	}

    
    	Node* root_node;
    	
    	//root_node= sortedArrayToBST(sorted_array ,0, num_elements );///WRONG//CHECK
    	
     	root_node= sortedArrayToBST(sorted_array ,0, num_elements-1 );
	
	int flagger=1;
	
    	int command;
    	 
    	while(flagger)
    	{
        	scanf("%d",&command );

        	int entered;
        	Node* found=NULL;

        	switch (command)
        	{
            		case 1://inserit
                		scanf("%d", &entered );
                		root_node= insertNode(root_node,entered );
                		
                		break;

            		case 2://deleting
                		scanf("%d",&entered );
                		root_node =deleteNode(root_node,entered );
                		
                		break;

            		case 3://finding
                		scanf("%d",&entered );
                		found=findNode(root_node,entered );
                		
                		if(found)
                		{
                    			printf("Node found: %d\n", found->value );
                		}
                		else
                		{
                    			printf("Node wasnt found.\n");
                		}
                		
                		break;

            		case 4://inorder
                		inorderTraversal(root_node);
                		printf("\n");
                		
                		break;

            		case 5://pre-order
                		preorderTraversal(root_node);
                		printf("\n");
                		
                		break;

            		case 6://post order
                		postorderTraversal(root_node);
                		printf("\n");
                		
                		break;

            		case 7://break//FREE
                		freeTree(&root_node);
                		flagger =0;  //kill
                		
                		break;

            		case 8://optional levelorder traversal
                		/////////////
                		break;

            		default:
                		printf("Error:invalid command. Please choose from 1-8\n");
        	}
    	}
    	return 0;
}


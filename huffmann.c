#include<stdio.h>
#include<stdlib.h>

struct Node{
    char data;
    int freq;
    struct Node *left,*right;
};

// Create new node
struct Node* createNode(char data,int freq){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->freq=freq;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

// Print Huffman Codes
void printCodes(struct Node* root,int code[],int top){

    if(root->left){
        code[top]=0;
        printCodes(root->left,code,top+1);
    }

    if(root->right){
        code[top]=1;
        printCodes(root->right,code,top+1);
    }

    // Leaf node
    int i;
    if(root->left==NULL && root->right==NULL){
        printf("%c : ",root->data);
        for(i=0;i<top;i++)
            printf("%d",code[i]);
        printf("\n");
    }
}

int main(){

    int i,n;
    printf("Enter number of symbols: ");
    scanf("%d",&n);

    char symbol[50];
    int freq[50];

    printf("Enter symbols:\n");
    for(i=0;i<n;i++)
        scanf(" %c",&symbol[i]);

    printf("Enter frequencies:\n");
    for(i=0;i<n;i++)
        scanf("%d",&freq[i]);

    struct Node* nodes[50];

    // create leaf nodes
    for(i=0;i<n;i++)
        nodes[i]=createNode(symbol[i],freq[i]);

    // Build Huffman Tree
    while(n>1){

        int min1=0,min2=1;

        if(nodes[min1]->freq > nodes[min2]->freq){
            int t=min1;
            min1=min2;
            min2=t;
        }

        for(i=2;i<n;i++){
            if(nodes[i]->freq < nodes[min1]->freq){
                min2=min1;
                min1=i;
            }
            else if(nodes[i]->freq < nodes[min2]->freq)
                min2=i;
        }

        struct Node* newNode=createNode('$',
                    nodes[min1]->freq + nodes[min2]->freq);

        newNode->left=nodes[min1];
        newNode->right=nodes[min2];

        nodes[min1]=newNode;
        nodes[min2]=nodes[n-1];

        n--;
    }

    int code[50];

    printf("\nHuffman Codes:\n");
    printCodes(nodes[0],code,0);

    printf("\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}

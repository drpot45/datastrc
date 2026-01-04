#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define MAX 100

char tree[MAX];

void initTree() {
    for(int i = 0; i < MAX; i++) {
        tree[i] = '-'; // '-' represents empty node
    }
}

int insertNode(int index, char data) {
    if(index >= MAX) {
        printf("Tree is full\n");
        return 0;
    }
    
    tree[index] = data;
    return 1;
}

char getParent(int index) {
    if(index == 0) {
        printf("Root has no parent\n");
        return '-';
    }
    
    int parent = (index - 1) / 2;
    return tree[parent];
}

void getChildren(int index) {
    int left = 2*index + 1;
    int right = 2*index + 2;
    
    printf("Children of %c at index %d: ", tree[index], index);
    if(left < MAX && tree[left] != '-') {
        printf("Left: %c ", tree[left]);
    } else {
        printf("Left: - ");
    }
    
    if(right < MAX && tree[right] != '-') {
        printf("Right: %c ", tree[right]);
    } else {
        printf("Right: - ");
    }
    printf("\n");
}

void printTree() {
    printf("Tree array representation:\n");
    printf("Index\tValue\n");
    for(int i = 0; i < MAX; i++) {
        if(tree[i] != '-') {
            printf("%d\t%c\n", i, tree[i]);
        }
    }
    printf("\n");
}

void printTreeStructure() {
    printf("Tree structure (level order):\n");
    int level = 0;
    int nodesAtLevel = 1;
    
    for(int i = 0; i < MAX; i++) {
        if(tree[i] != '-') {
            // Print node
            printf("%c ", tree[i]);
            
            // Check if we've printed all nodes at this level
            if(i+1 == nodesAtLevel) {
                printf("\n");
                level++;
                nodesAtLevel = pow(2, level+1) - 1;
            }
        } else if(i < nodesAtLevel) {
            printf("- ");
        }
    }
    printf("\n");
}

int main() {
    initTree();
    
    // Build a sample binary tree
    // Level 0: Root
    insertNode(0, 'A');
    
    // Level 1
    insertNode(1, 'B');
    insertNode(2, 'C');
    
    // Level 2
    insertNode(3, 'D');
    insertNode(4, 'E');
    insertNode(5, 'F');
    insertNode(6, 'G');
    
    // Level 3
    insertNode(7, 'H');
    insertNode(8, 'I');
    
    printTree();
    printTreeStructure();
    
    // Test operations
    printf("\nTree Operations:\n");
    
    // Get parent of node at index 4
    printf("Parent of node at index 4: %c\n", getParent(4));
    
    // Get children of node at index 1
    getChildren(1);
    
    // Get children of node at index 2
    getChildren(2);
    
    return 0;
}
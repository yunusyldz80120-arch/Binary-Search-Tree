#include <stdio.h>
#include <stdlib.h>

struct node{

    int veri;
    struct node *left;
    struct node *right;  

};

struct node *AddAgac(int veri){

    
    struct node *new = malloc(sizeof(struct node));
    
    new -> veri = veri;
    new -> right = NULL;
    new -> left = NULL;
    
    if(new == NULL){return NULL;}

    return new;

}
void Preorder(struct node *root){

    if(root == NULL){return;}

    printf("%d - ",root->veri);
    Preorder(root->left);
    Preorder(root->right);

}
// Bst (Binary Search Tree) Arama:

int BstAramaIter(struct node *root,int aranan){

    while(root != NULL){

        if(aranan == root->veri){

            return 1;
        }
        else if(aranan < root->veri){

            root = root ->left;
        }
        else{

            root = root->right;
        }
    
    }
    return 0;
}

int BstArama(struct node *root,int aranan){

    if(root == NULL){return 0;}

    if(aranan == root -> veri){

        return 1;
    }
    else if(aranan < root->veri){

        return BstArama(root->left,aranan);

    }
    else{

        return BstArama(root->right,aranan);
    }

}

struct node *bstMinBul(struct node *root){

    while(root != NULL && root -> left != NULL){

        root = root -> left;
    }

    return root;

}

struct node *BstEkleme(struct node *root, int deger){

    if(root == NULL){

        struct node *new = (struct node*)malloc(sizeof(struct node));

        new -> veri = deger;
        new -> left = NULL,
        new -> right = NULL;

        return new;
    }
    if(deger < root->veri){

        root -> left = BstEkleme(root->left,deger);
    }
    else if(deger > root->veri){

        root -> right = BstEkleme(root->right,deger);
    }

        return root;

}

//BST silme işlemi

struct node *deleteBst(struct node *root,int deger){

    if(root == NULL){return NULL;}

    if(deger < root -> veri){

        root -> left = deleteBst(root->left,deger);
    }
    else if(deger > root -> veri){

        root -> right = deleteBst(root->right,deger);
    }
    else{

        if(root -> left == NULL && root -> right == NULL){ // nodeun cocu yok

            free(root);
            return NULL;
        }

        else if(root -> left == NULL){ // sadece left

            struct node *t = root->right;
            free(root);
            return t;
        }
        else if(root -> right == NULL){

            struct node *t = root->left;
            free(root);
            return t; 
        }
        else{

            struct node *ardil = bstMinBul(root->right);
            root -> veri = ardil->veri;
            root -> right = deleteBst(root->right,ardil->veri);
        }
    }
    return root;
}

int main(void){

    struct node *root = AddAgac(50);

    root -> left = AddAgac(30);
    root -> left -> left = AddAgac(20);
    root -> left -> right = AddAgac(40);

    root -> right = AddAgac(70);
    root -> right -> right = AddAgac(80);
    root -> right -> left = AddAgac(60);

    //Ekleme

    root = BstEkleme(root,10);
    root = BstEkleme(root,35);
    root = BstEkleme(root,65);

    root = deleteBst(root,50);


    Preorder(root);
    //printf("%d : ",BstArama(root,60)); // Aranan Sayı bulunur ekrana 1 yazar.



    return 0;
}

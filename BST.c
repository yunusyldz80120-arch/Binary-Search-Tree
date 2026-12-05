#include <stdio.h>
#include <stdlib.h>

struct dugum{

    int veri;
    struct dugum *sol;
    struct dugum *sag;  

};

struct dugum *AddAgac(int veri){

    
    struct dugum *new = malloc(sizeof(struct dugum));
    
    new -> veri = veri;
    new -> sag = NULL;
    new -> sol = NULL;
    
    if(new == NULL){return NULL;}

    return new;

}
void Preorder(struct dugum *root){

    if(root == NULL){return;}

    printf("%d - ",root->veri);
    Preorder(root->sol);
    Preorder(root->sag);

}
// Bst (Binary Search Tree) Arama:

int BstAramaIter(struct dugum *root,int aranan){

    while(root != NULL){

        if(aranan == root->veri){

            return 1;
        }
        else if(aranan < root->veri){

            root = root ->sol;
        }
        else{

            root = root->sag;
        }
    
    }
    return 0;
}

int BstArama(struct dugum *root,int aranan){

    if(root == NULL){return 0;}

    if(aranan == root -> veri){

        return 1;
    }
    else if(aranan < root->veri){

        return BstArama(root->sol,aranan);

    }
    else{

        return BstArama(root->sag,aranan);
    }

}

struct dugum *bstMinBul(struct dugum *root){

    while(root != NULL && root -> sol != NULL){

        root = root -> sol;
    }

    return root;

}

struct dugum *BstEkleme(struct dugum *root, int deger){

    if(root == NULL){

        struct dugum *new = (struct dugum*)malloc(sizeof(struct dugum));

        new -> veri = deger;
        new -> sol = NULL,
        new -> sag = NULL;

        return new;
    }
    if(deger < root->veri){

        root -> sol = BstEkleme(root->sol,deger);
    }
    else if(deger > root->veri){

        root -> sag = BstEkleme(root->sag,deger);
    }

        return root;

}

//BST silme işlemi

struct dugum *deleteBst(struct dugum *root,int deger){

    if(root == NULL){return NULL;}

    if(deger < root -> veri){

        root -> sol = deleteBst(root->sol,deger);
    }
    else if(deger > root -> veri){

        root -> sag = deleteBst(root->sag,deger);
    }
    else{

        if(root -> sol == NULL && root -> sag == NULL){ // Dugumun cocu yok

            free(root);
            return NULL;
        }

        else if(root -> sol == NULL){ // sadece sol

            struct dugum *t = root->sag;
            free(root);
            return t;
        }
        else if(root -> sag == NULL){

            struct dugum *t = root->sol;
            free(root);
            return t; 
        }
        else{

            struct dugum *ardil = bstMinBul(root->sag);
            root -> veri = ardil->veri;
            root -> sag = deleteBst(root->sag,ardil->veri);
        }
    }
    return root;
}

int main(void){

    struct dugum *root = AddAgac(50);

    root -> sol = AddAgac(30);
    root -> sol -> sol = AddAgac(20);
    root -> sol -> sag = AddAgac(40);

    root -> sag = AddAgac(70);
    root -> sag -> sag = AddAgac(80);
    root -> sag -> sol = AddAgac(60);

    //Ekleme

    root = BstEkleme(root,10);
    root = BstEkleme(root,35);
    root = BstEkleme(root,65);

    root = deleteBst(root,50);


    Preorder(root);
    //printf("%d : ",BstArama(root,60)); // Aranan Sayı bulunur ekrana 1 yazar.



    return 0;
}
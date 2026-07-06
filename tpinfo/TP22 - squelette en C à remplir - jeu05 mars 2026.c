//
// Squelette du TP 22 : Arbres binaires de recherche en C
//
#include <stdlib.h>
#include <stdio.h>
#include <assert.h>
#include <stdbool.h>

// les clés sont des entiers
typedef int item;

// une structure récursive pour un noeud :
struct Node {
    item key;            // une clé
    struct Node *left;   // un sous-arbre gauche
    struct Node *right;  // un sous-arbre droit
};

// et "struct Node" étant long à écrire, on l'abrège en "node"
typedef struct Node node;

// et un ABR (Binary Search Tree) est juste un enrobage vers un node* qui est la racine
struct BST {
    node *root;
};
// idem
typedef struct BST bst;

//
// Exercice 1
//

node* new_node(item x);

bst *bst_make_empty(void);

void node_free(node *n);

void bst_free(bst *t);


//
// Exercice 2
//

node *node_insert(node *t, item x);

void bst_insert(bst *t, item x);

bst *bst_from_array(item arr[], int len);


//
// Exercice 3
//

item node_min(node *n);

item bst_min(bst *t);


bool node_member(node *n, item x);

bool bst_member(bst *t, item x);

// Test si bst_member et bst_from_array marchent bien
void test_member(void){
    int n = 6;
    item arr[] = {50, 30, 20, 60, 40, 10};
    bst *t = bst_from_array(arr, 6);
    for (int i = 0; i < n; i++){
        assert(bst_member(t, arr[i]));
        assert(!bst_member(t, 1 + arr[i]));
    }
    printf("test_member() : OK !\n");
}

int node_size(node *n);

int bst_size(bst *t);

int node_height(node *n);

int bst_height(bst *t);

void node_write_to_array(node *n, item arr[], int *offset_ptr);

item *bst_to_array(bst *t, int *nb_elts);


//
// Exercice 4
//

node *node_extract_min(node *n, int *min_ptr);

node *node_extract_min(node *n, int *min_ptr);

node *node_delete(node *n, item x);


//
// Exercice 5
//

// rand_between(lo, hi) renvoie un entier aléatoire entre low (inclus) et high (exclus).
//
// Pas parfaitement uniforme, mais presque comme si,
//  à condition que (high - low) soit bien plus petit que RAND_MAX.
int rand_between(int low, int high){
    int x = rand();
    return low + x % (high - low);
}

// Mélange (applique une permutation aléatoire) au tableau donné en argument.
// On peut supposer qu'elle fait une vraie permutation aléatoire tirée dans Sigma_len.
// (même si ce n'est pas vrai ici, ça suffira en pratique).
void shuffle(item arr[], int len){
    assert(len < RAND_MAX);
    for (int i = 0; i < len; i++){
        int j = rand_between(i, len);
        item tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
}

//
// TODO: vous devez rédiger des tests et des exemples dans votre main() au fur et à mesure
//

int main(void){
    // TODO:

    // TODO: activer ce test quand vous avez écrit bst_from_array
    // test_member();

    return EXIT_SUCCESS;
}

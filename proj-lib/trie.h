#ifndef LIB_TRIE_H
#define LIB_TRIE_H


typedef struct trie_node_t {
	char ch;
	void *value;
	struct trie_node_t *child;
	struct trie_node_t *next;
} trie_node_t;


typedef struct trie_node_t trie_tree_t;

/* push a string with extra information */
void trie_push(trie_tree_t *root, char *s, void *p);

/* search string */
void *trie_search(trie_tree_t *root, char *s);

#endif

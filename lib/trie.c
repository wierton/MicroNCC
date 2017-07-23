#include "trie.h"


static trie_node_t *trie_get_child_node(trie_node_t *root, char ch) {
	trie_node_t *head = root->child;

	while(head) {
		if(head->ch == ch)
			return head;

		head = head->next;
	}
	return NULL;
}


static trie_node_t *trie_set_child_node(trie_node_t *root, char ch) {

	trie_node_t *new_node = zalloc(sizeof(trie_node_t));

	new_node->ch = ch;

	new_node->next = root->child;
	root->child = new_node;

	return new_node;
}


void trie_push(trie_tree_t *root, char *s, void *p) {
	trie_node_t *head = root;
	while(*s) {
		trie_node_t *node = trie_get_child_node(head, *s);

		if(!node) {
			node = trie_set_child_node(head, *s);
		}

		head = node;
		s++;
	}

	head->value = p;
}

void *trie_search(trie_tree_t *root, char *s) {
	trie_node_t *head = root;

	while(*s) {
		trie_node_t *node = trie_get_child_node(head, *s);

		if(!node) return NULL;

		head = node;
		s ++;
	}

	return head->value;
}



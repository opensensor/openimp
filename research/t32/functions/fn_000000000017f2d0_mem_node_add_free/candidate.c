struct mem_node {
	struct mem_node *next;
	struct mem_node *prev;
	unsigned int start;
	unsigned int size;
};

int mem_node_add_free(struct mem_node *list, struct mem_node *node)
{
	struct mem_node *p;
	struct mem_node *prev;
	unsigned int start;
	unsigned int size;
	int (*free_fn)(void *);
	int (*insert_fn)(struct mem_node *);
	int (*del_fn)(struct mem_node *);

	free_fn = (int (*)(void *))0;
	insert_fn = (int (*)(struct mem_node *))0;
	del_fn = (int (*)(struct mem_node *))0;

	start = node->start;
	if (list->next == ((void *)0)) {
		list->next = node;
		list->prev = node;
		node->prev = ((void *)0);
		node->next = ((void *)0);
		return 0;
	}
	for (p = list->next; ; p = p->next) {
		if (start < p->start) {
			size = node->size;
			prev = p->prev;
			if (p->start != start + size) {
				if (prev == ((void *)0)) {
					insert_fn(p);
					break;
				}
				if (start != prev->start + prev->size) {
					insert_fn(p);
					break;
				}
				prev->size = size + prev->size;
				free_fn(node);
				return 0;
			}
			size = size + p->size;
			p->start = start;
			if (prev == ((void *)0)) {
				p->size = size;
				free_fn(node);
				return 0;
			}
			if (start == prev->start + prev->size) {
				p->start = prev->start;
				del_fn(prev);
				p->size = size + prev->size;
				free_fn(prev);
			} else {
				p->size = size;
			}
			free_fn(node);
			return 0;
		}
		if (p->next == ((void *)0)) {
			if (start == p->start + p->size) {
				p->size = node->size + p->size;
				free_fn(node);
				break;
			}
			node->next = p;
			p->prev = node;
			node->prev = ((void *)0);
			list->prev = node;
			return 0;
		}
	}
	free_fn(node);
	return 0;
}

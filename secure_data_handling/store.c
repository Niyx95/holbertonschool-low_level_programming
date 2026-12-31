#include <stdlib.h>
#include <string.h>
#include "store.h"

static char *copy_id(const char *id)
{
    char *copy;
    size_t len;

    len = strlen(id) + 1;
    copy = malloc(len);
    if (!copy)
        return NULL;

    memcpy(copy, id, len);
    return copy;
}

void store_init(store_t *st)
{
	if (st)
		st->head = NULL;
}

static node_t *node_create(session_t *s)
{
	node_t *n = (node_t *)malloc(sizeof(*n));
	if (!n)
		return NULL;
	n->sess = s;
	n->next = NULL;
	return n;
}

int store_add(store_t *st, session_t *s)
{
    node_t *n, *cur;
    char *id_copy;

    if (!s)
        return 0;

    if (!st || !s->id)
    {
        free(s->data);
        free(s);
        return 0;
    }

    cur = st->head;
    while (cur)
    {
        if (cur->sess == s)
            return 0;

        cur = cur->next;
    }

    id_copy = copy_id(s->id);
    if (!id_copy)
    {
        free(s->data);
        free(s);
        return 0;
    }

    cur = st->head;
    while (cur)
    {
        if (cur->sess && cur->sess->id &&
            strcmp(cur->sess->id, id_copy) == 0)
        {
            s->id = id_copy;
            session_destroy(s);
            return 0;
        }

        cur = cur->next;
    }

    s->id = id_copy;

    n = node_create(s);
    if (!n)
    {
        session_destroy(s);
        return 0;
    }

    n->next = st->head;
    st->head = n;

    return 1;
}

session_t *store_get(store_t *st, const char *id)
{
	node_t *cur;

	if (!st || !id)
		return NULL;

	cur = st->head;
	while (cur) {
		if (cur->sess && cur->sess->id && strcmp(cur->sess->id, id) == 0)
			return cur->sess;
		cur = cur->next;
	}
	return NULL;
}

int store_delete(store_t *st, const char *id, session_t **out)
{
	node_t *cur, *prev;

	if (!st || !id)
		return 0;

	prev = NULL;
	cur = st->head;

	while (cur) {
		if (cur->sess && cur->sess->id && strcmp(cur->sess->id, id) == 0) {
			if (prev)
				prev->next = cur->next;
			else
				st->head = cur->next;

			if (out) {
				*out = cur->sess;
			}
			else {
				session_destroy(cur->sess);
			}
			free(cur);
			return 1;
		}
		prev = cur;
		cur = cur->next;
	}

	return 0;
}

void store_destroy(store_t *st)
{
	node_t *cur, *next;

	if (!st)
		return;

	cur = st->head;
	while (cur) {
		next = cur->next;

		session_destroy(cur->sess);

		free(cur);

		cur = next;
	}
	st->head = NULL;
}

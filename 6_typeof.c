struct T { int x; } _t;

struct Q { typeof(_t) q; } _q;

void t1(void)
{
	typeof(&_t) p;
	typeof(p) *t;

	(*t)->x = 0;
}

void t2(void)
{
	typeof(&_q) pq;

	pq->q.x = 0;
}
// FIXME: the usage of _t and _q have t3 context
typeof(_t) *f1(void);
typeof(&_q) f2(void);

void t3(void)
{
	f1()->x = 0;
	f2()->q.x = 0;
}

void t4(void)
{
	struct T **p;

	sizeof(&p);
	sizeof(p);
	sizeof(*p);
	sizeof(**p);

	sizeof((*p)->x);
	sizeof(&(*p)->x);
}

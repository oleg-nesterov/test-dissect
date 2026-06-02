struct T {
	struct I {
		int *p, i;
		struct T *r;
	} t;

	int *p, i;
	struct T *r;

} V, *P, A[2];

extern void F(void);

void* f(int q)
{
	void (*pf)(void), (*pf1)(void);
	int a[], *aa[], **pp, *p, *q, *r, i, j, k, l;

	i;
	i = 0;
	i = j;

	++i;
	i = j--;

	&i;
	p = &i;

	*p = 0;
	*p++ = 0;

	i = *p;
	i = *p = 0;

	*(p + 0) = 0;
	*(p + i) = 0;
	*(p + *q) = 0;

	*(p += 0) = 0;
	*(p += i) = 0;
	*(p += *q) = 0;

	*a = 0;
	a[0] = 0;
	i = *a;
	i = a[0];

	*(a + i) = 0;
	j = *(a + i);

	&i + 1;
	p = &i + 1;
	*(&i + 1) = 0;
	j = *(&i + 1);

	*pp = p;
	*(pp + i) = p;

	*(*(pp + i) + j) = 0;

	*pp - &i;
	q[*pp - &i] = 0;

	++*p;
	++*p--;
	(*--*pp)--;	// !!!!!!

	*(p) = 0;

//--------------------------------------------------
	V.i;
	V.t.i;

	V.i = 0;
	V.t.p++;

	0 = V.t.i;
	0 = ++V.p;

	*V.p = 0;
	*++V.p = 0;
	++*V.p;

	0 = *V.p;
	0 = *(V.p = 0);

	P->i = 0;
	0 = P->i;

	0 = *P->p;
	*P->p = 0;

	P->r->t.i = 0;
	0 = V.r->t.i;

	*(P->r->t.p) = 0;
	*(P->r->t.p++) = 0;

	0 = &(*p);
	*((&(i))) = 0;

	0 = &V.i;
	0 = &P->i;

	0 = &V.r->t;
	0 = &P->r->t;

	*pp = 0;
	**pp = 0;
	**(p + 0) = 0;
	*(*p + 0) = 0;
	*++*p = 0;
	**++p = 0;
	*++*++p = 0;

	**(p = 0) = 0;
	*(*p = 0) = 0;
	*(0 = *p) = 0;

	a;
	0 = a;
	a = 0;
	*a = 0;
	a[0] = 0;
	0 = a[0];
	0 = *a;

	**aa = 0;
	0 = **aa;
}

static void mod_get(void)
{
	struct MOD
	{
		struct REF { int cnt; } ref[];
	} *mod;

	(void*)0 = &mod->ref[0].cnt;
	(const void*)0 = &mod->ref[0].cnt;

	(void*)0 = &mod->ref[0];
	(const void*)0 = &mod->ref[0];

	(void*)0 = &mod->ref;
	(const void*)0 = &mod->ref;
}

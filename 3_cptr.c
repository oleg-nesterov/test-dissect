void f(void)
{
	struct T { void *p; const void* cp; } t1, *pt;
	int i, *p;
	const int ca[0], ci, *cp, **cpp;
#if CHK
	0 = &i;
	cp = &i;
	*cpp = &i;

	p = ca;
	cp = ca;

	cp = &t1;
	cp = &t1.p;

	p = &pt->cp;
	cp = &pt->p;

	t1.cp = &i;

	cp = ca + 2;

	(typeof(cp))0 = &i;

	p = cp = &i - 2;
	cp = p = &i + 3;

	cp = p;
#endif
}

void f1(void)
{
	struct Q { void *p; const void* cp; };

	int i;

	struct Q
		t1 = { &i, },
		t2 = { .cp = &i };
}

void* r1(void)
{
	return &X;
}

const void* r2(void)
{
	return &X;
}


void ai(void)
{
	void *a
		[0] = {
			[ 123 ]
				= &A1,
		};

	const void *ac[] = {
				&A2,
				&A3,
		};
}

void ccc(void)
{
	int i, *p; const int *cp;

	for (; &i; );

	if (&i + 0);
	if (*(0 + &i));

	if (*(0 + &i) != 0); // !!!!
	0 = (void*)0 - &i;

	cp = 0 + &i;
	p = 0 + &i;
}

int arr[];
void af(int[], const int[], void*, const void*);

void afck(void)
{
	af(
		arr,
		arr,
		arr,
		arr,
		arr);

	qqq = arr;
	0 = arr;
}

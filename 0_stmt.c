void tst(void)
{
	int a[], i, j;
	void *pl = &&t;
	void *cp;

#if 1
	if (i = 0, (a ||
			a[4]))
		0 = i;
	else {
		const void *cp;
		cp = &j;
	}

	return a + 2;

	switch (i) {
	case
		!j
		...
		sizeof(a)
			: ++k;
		break;
	}

	t:
	goto t;
	goto pl;
	goto *pl;


	for (typeof(cp) c;
		B;
		C)
			c = &D;

	for (const typeof(*cp)
		*c
			= &i;
		B;
		C)
			c = &D;

	for (cp
			= &i;
		B;
		C)
			cp = &D;


	do{A;}
	while (B);

#endif
}

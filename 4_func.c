struct T { int a,b; };
struct T* f(const int*);
struct T* (*pf)(const int*);

void tst(void)
{
	int i;

#if CHK
	f(&i)->a = 0;

	pf(&i)->a = 0;
	(*pf)(&i)->a = 0;

	((typeof(pf))k)(&i)->a = 0;

	0 = f;
	0 = &f;

	(pf = f)(&i)->a = 0;
#endif

}

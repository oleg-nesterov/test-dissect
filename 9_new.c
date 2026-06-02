struct {
	union {
		int x;
	};
} var1 = {
	{},
	0
};

void f1(void)
{
	struct {
		struct {
			int mem;
		} *ptr;	// that is why examine_sym_node() caches name for SYM_PTR
	} x;

	x.ptr->mem = 0;
};


struct {
	union {
		int x;
		int y;
	};
	int z;
} var2 = {
	{ .x = 0 },
	0
};

void extf(int x);
typedef void (fptr_t)(int y);

void func1(fptr_t fptr) {}
void func2(typeof(extf) fptr) {}
void func3(void) { typeof(extf) fptr; };
void func4(void (fptr)(int z)) {}

void call(void)
{
	fptr_t ff;
	ff();		// FIXME reported as local

	fptr_t *fp;
	fp();
	(*fp)();

	extf(10);
	(*extf)(20);
	(&extf)(20);	//FIXME bad mode=---

	func1(30);
	(*func1)(40);
	(&func1)(40);	//FIXME bad mode=---

	badf();
	(*badf)();
	(&badf)();

	// FIXME this defines extern func, not var
	typeof(extf) to1;
	to1();

	// FIXME, ditto + wrong r_symdef(fptr) +
	// warn dissect_ctx change
//	typeof(func1) to2;
//	to2();
}

struct O {
	struct I {
		int *p, i, a[2];
		struct T *r;
	} t;

	int *p, i, a[2];
	struct O *r;

} V, *P, A[2];

#if CHK
struct O o = {
	.i =
		V.t.i,
	.t= {
		.p =
			&V.t.p
	},

	.bad = 0,

	.p = &(struct I) { 0, 0 },
};


void f(void)
{
	0 = (typeof(*V.r)){ .t = { .xxx = 0}, };
	0 = (struct BAD){ .bad = 1, 2, 3}; // FIXME BAD shouldn't be local
	0 = (int){.no = 1, 2, 3};
}


struct {
	struct {
		int i1,i2,i3;
	} nt;
}
	NT = {
		.nt = {
			.i2 = 0,
			456,
		},
	},

	AGAIN = {
		.nt = ""
	};

struct XX {
	struct { int a,b,c; } nt;
};

void g(void)
{
	0 = (struct{ int a,b,c; }){ {0}, 1 };
	0 = (struct XX){ {0} };
}

void h(void)
{
	++(*&*V).i;
	++(&*&V).i;

	++(*&*&V).i;
	(&*&V)->i = 0;

	((typeof(P->r))0)->t = 0;
	((typeof(V.r))0)->t = 0;
	((typeof(&V.t))0)->t = 0;
	((typeof(&V))0)->t = 0;

	((typeof(&NT.nt))0)->i1 = 0;

	V.a[0];
	++*V.a;

	A[0].i = 0;

}

struct UUU { struct { struct { int a,b; } u1; } u; };

void tst(struct UUU* pt)
{
	pt->u.u1.a = 0;
}
#endif

struct AT { struct { int x; } u; int y; };

struct AT a1[];

struct AT a2[] = { 0 };

struct AT a3[] = { {0} };
struct AT a4[] = { {.u = 0} };

struct AT a5[] = { {.y = 0} };

struct AT a6[] = { {0, 1} };

struct AT a7[] = { { {0} } };
struct AT a7[] = { { .u = {0} } };

struct AT a8[] = {
	[1 ... 3] = {0},
	{ .y=0 },
	[22] = {{0}},
};

struct TAT {
	struct TA {
		int x,y,z;
	} aa;
}

tat1 = {
	0,
},

tat2 = {
	{ 0 }
},

tat3 = {
	{ .y = 0, 0 }
};

struct {
	union {
		union { int x, y; } tt;
		int i;
	};
} ttt = {
	.tt = { .y = 0 },
};

void tst1(void)
{
	ttt.tt.x++;
	ttt.i++;
}

struct O AAA = { .t = { .a = {1,2,3} }};

struct { int i; } a[2][3] = { [0][0] = {123} };

struct MDA { int i; } b[2][3] = { [0][0] = {123} };

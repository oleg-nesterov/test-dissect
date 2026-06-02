struct T1 {
	int t1;
	//struct { char c; } c;
};

struct T2;
struct T3;

struct T1 t1;
struct T2 *t2;
struct T3 t3;

void f(void)
{
	*t2 = t1;

	t3 = 0;

	*(struct { int a,b; }*)0 = 0;

	((struct { int a,b; }*)0)->a = 0;

	*(struct I1 { int a,b; }*)0 = 0;

	((struct I2 { int a,b; }*)0)->a = 0;
}

struct T2
	{ struct { int x; } t2; } nodup;

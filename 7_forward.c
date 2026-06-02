void f1(void)
{
	0 = func;

	tt.t.x = 0;
	tt.t.y = 0;

	bad.xx = 0;
}

void func(void);

struct TT { struct T { int x,y,z; } t; } tt;

void f2(void)
{
	tt.t.z = 0;
}

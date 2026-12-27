// 0x0050eea0 MATCH flags=/O2 size=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0050eb10(int, int); void fn_0050eea0(int); };
struct S2 { int fn_00508710(int); };
extern S2 *g_005d2fa0;

void S1::fn_0050eea0(int p1)
{
    int v0 = g_005d2fa0->fn_00508710(p1);

    this->fn_0050eb10(v0, 1);
}

// 0x00402450 MATCH flags=/O2 size=29
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[87]; S2 *f15c; };
struct S2 { int fn_0050d140(int); };
extern S1 *g_005d2fa0;

int fn_00402450(int p1, int p2)
{
    return g_005d2fa0->f15c->fn_0050d140(p2) != 0;
}

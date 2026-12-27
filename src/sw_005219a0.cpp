// 0x005219a0 MATCH flags=/O2 size=36
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_005219a0(int, int); int fn_005219d0(int, int); };
struct S2 { int fn_0047df10(int); };
extern S2 *g_005d24d0;

int S1::fn_005219a0(int p1, int p2)
{
    int v0 = g_005d24d0->fn_0047df10(p1);

    return this->fn_005219d0(v0, p2);
}

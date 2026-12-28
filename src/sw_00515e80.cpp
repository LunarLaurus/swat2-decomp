// 0x00515e80 MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_005277d0(int); };
struct S2 { int f0; };
extern int g_005cb420;

S1 *__stdcall fn_00515e80(S1 *p1, S2 *p2)
{
    int v0 = p1->fn_005277d0((int)&g_005cb420);

    p2->f0 = v0 ? v0 - 4 : 0;
    return p1;
}

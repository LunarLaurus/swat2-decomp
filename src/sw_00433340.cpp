// 0x00433340 MATCH flags=/O2 size=41
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern S1 *g_005d2fe0;
int fn_004330f0(int);

void fn_00433340(int p1)
{
    int v0 = fn_004330f0(p1);

    if (v0) {
        g_005d2fe0->fn_00512a40(p1, v0, 1, 0, 0, 0);
    }
}

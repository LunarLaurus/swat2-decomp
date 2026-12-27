// 0x00516550 MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { int f0; int fn_00516360(int); S1 *fn_00516550(int); };
extern int g_00551d78;

S1 *S1::fn_00516550(int p1)
{
    this->fn_00516360(p1 ? p1 + 4 : 0);
    this->f0 = (int)&g_00551d78;
    return this;
}

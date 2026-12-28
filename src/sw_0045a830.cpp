// 0x0045a830 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a830@S1@@QAEHHH@Z" is 64 bytes, declared 107; DISTANCE order=31 size=43 slots=0 regs_local=2 regs_eval=0 bytes=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0045a830(int, int); };
struct S2 { int fn_0045a980(int, int); };
S2 *fn_005272b0(int);
int __stdcall fn_00527638(int);

int S1::fn_0045a830(int p1, int p2)
{
    S2 *v0;
    int v1;

    fn_00527638(v1 = (v0 = fn_005272b0(0x20)) ? v0->fn_0045a980(p1, p2) : 0);
    return v1;
}

// 0x0047cb60 OPEN flags=/O2 size=197
// OPEN: DIFFERENT size differs: the object's function "?fn_0047cb60@S1@@QAEPAU1@HHHHHHHHHHPAUS2@@@Z" is 144 bytes, declared 197; DISTANCE order=39 size=53 slots=0 regs_local=1 regs_eval=0 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[38]; int f9c; int fa0; int fn_00448510(int, int, int, int, int, int, int, int, int, int, S2 *); S1 *fn_0047cb60(int, int, int, int, int, int, int, int, int, int, S2 *); };
struct S2 { int fn_00407530(int, int, int, int, int, int, int, int); };
extern int g_00549b40;
extern int g_00583f68;
S2 *fn_005272b0(int);

S1 *S1::fn_0047cb60(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, S2 *p11)
{
    S2 *v0;
    int v1;

    this->fn_00448510(p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
    this->f0 = (int)&g_00549b40;
    v0 = fn_005272b0(0x80);
    p11 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00583f68, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    this->fa0 = v1;
    this->f9c = 0;
    return this;
}

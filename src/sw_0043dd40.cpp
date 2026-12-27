// 0x0043dd40 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_0043dd40@S1@@QAEPAU1@PAUS2@@H@Z" is 96 bytes, declared 146; DISTANCE order=22 size=50 slots=0 regs_local=1 regs_eval=0 bytes=73
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *fn_0043dd40(S2 *, int); int fn_0043eda0(S2 *); };
struct S2 { int fn_00407530(int, int, int, int, int, int, int, int); };
extern int g_00545e10;
extern int g_00545e18;
S2 *fn_005272b0(int);

S1 *S1::fn_0043dd40(S2 *p1, int p2)
{
    S2 *v0;
    int v1;

    this->fn_0043eda0(p1);
    this->f0 = (int)&g_00545e18;
    this->f4 = (int)&g_00545e10;
    this->f20 = 0;
    v0 = fn_005272b0(0x80);
    p1 = v0;
    if (v0) {
        v1 = v0->fn_00407530(p2, 1, 0, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    this->f1c = v1;
    return this;
}

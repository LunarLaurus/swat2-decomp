// 0x00517a50 OPEN flags=/O2 size=89
// OPEN: DIFFERENT size differs: the object's function "?fn_00517a50@S1@@QAEPAU1@H@Z" is 48 bytes, declared 89; DISTANCE order=20 size=41 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[79]; int f140; S1 *fn_00517a50(int); int fn_00525220(int); };
extern int g_00551dc0;
int fn_005272b0(int);

S1 *S1::fn_00517a50(int p1)
{
    this->fn_00525220(p1);
    this->f0 = (int)&g_00551dc0;
    this->f140 = fn_005272b0(8);
    return this;
}

// 0x00489030 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00489030@S2@@QAEPAU1@XZ" is 64 bytes, declared 124; DISTANCE order=23 size=60 slots=0 regs_local=5 regs_eval=0 bytes=41
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_004897b0(void); };
struct S2 { int f0; int unk4[68]; int f114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int f130; int f134; S2 *fn_00489030(void); };
extern int g_005422b0;
extern int g_0054a9a8;
int __stdcall fn_00527cec(int);

S2 *S2::fn_00489030(void)
{
L00489030:
    this->f0 = (int)&g_005422b0;
    ((S1 *)((int)this + 4))->fn_004897b0();
    fn_00527cec(0xa);
    fn_00527cec(0xa);
    this->f114 = 0;
    this->f130 = 0;
    this->f134 = 0;
    this->f0 = (int)&g_0054a9a8;
    return this;
}

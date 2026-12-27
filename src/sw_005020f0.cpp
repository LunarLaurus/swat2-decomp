// 0x005020f0 OPEN flags=/O2 size=96
// OPEN: DIFFERENT size differs: the object's function "?fn_005020f0@S1@@QAEPAU1@XZ" is 64 bytes, declared 96; DISTANCE order=32 size=32 slots=0 regs_local=2 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[48]; int fc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int fe4; int fe8; S1 *fn_005020f0(void); };
extern int g_00550840;
int fn_00528082(void);
int __stdcall fn_00528088(int);

S1 *S1::fn_005020f0(void)
{
L005020f0:
    fn_00528088(0);
    fn_00528082();
    this->fc4 = 0;
    this->fe8 = 0;
    this->fe4 = 0;
    this->f0 = (int)&g_00550840;
    return this;
}

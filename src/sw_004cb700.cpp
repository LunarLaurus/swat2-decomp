// 0x004cb700 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_004cb700@S1@@QAEPAU1@H@Z" is 64 bytes, declared 134; DISTANCE order=34 size=70 slots=0 regs_local=2 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int f8; S1 *fn_004cb700(int); };
extern int g_00541ed0;
extern int g_0054e2c0;
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int __stdcall fn_005279b0(int);

S1 *S1::fn_004cb700(int p1)
{
L004cb700:
    this->f0 = (int)&g_00541ed0;
    fn_00527776();
    this->f0 = (int)&g_0054e2c0;
    fn_005277dc();
    fn_005279b0((int)&p1);
    this->f8 = 1;
    fn_005275de();
    return this;
}

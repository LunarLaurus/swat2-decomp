// 0x0051a2a0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a2a0@S1@@QAEPAU1@XZ" is 80 bytes, declared 156; DISTANCE order=26 size=76 slots=0 regs_local=1 regs_eval=0 bytes=47
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[16]; int f44; int f48; int unk4c; int f50; int f54; int f58; S1 *fn_0051a2a0(void); };
extern int g_00546548;
extern int g_00551fe0;
int fn_0052762c(void);
int fn_00527776(void);
int fn_0052782a(void);
int fn_00527bb4(void);

S1 *S1::fn_0051a2a0(void)
{
    fn_0052782a();
    this->f48 = 0;
    this->f44 = (int)&g_00546548;
    fn_00527776();
    fn_00527bb4();
    fn_0052762c();
    fn_0052762c();
    this->f0 = (int)&g_00551fe0;
    this->f54 = 5;
    this->f58 = 0xf;
    this->f50 = 0;
    return this;
}

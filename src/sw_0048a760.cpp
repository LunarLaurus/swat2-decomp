// 0x0048a760 OPEN flags=/O2 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_0048a760@S1@@QAEPAU1@XZ" is 80 bytes, declared 186; DISTANCE order=37 size=106 slots=0 regs_local=9 regs_eval=0 bytes=64
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[16]; int f44; int f48; int unk4c; int unk50; int f54; int f58; int f5c; int unk60; int unk64; int unk68; int unk6c; int f70; int unk74[35]; int f100; S1 *fn_0048a760(void); };
extern int g_00541b18;
extern int g_0054ade0;
int __stdcall fn_005278cc(int);
int fn_00527b9c(void);

S1 *S1::fn_0048a760(void)
{
    int v0;

L0048a760:
    fn_00527b9c();
    v0 = g_00541b18;
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    fn_005278cc(0xa);
    this->f0 = (int)&g_0054ade0;
    this->f58 = 0;
    this->f70 = 0;
    this->f44 = 0;
    this->f5c = 0;
    this->f54 = 0;
    this->f100 = 0;
    this->f48 = 0;
    return this;
}

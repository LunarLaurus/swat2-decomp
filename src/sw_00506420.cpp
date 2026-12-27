// 0x00506420 OPEN flags=/O2 size=422
// OPEN: DIFFERENT size differs: the object's function "?fn_00506420@S1@@QAEPAU1@XZ" is 176 bytes, declared 422; DISTANCE order=60 size=246 slots=0 regs_local=16 regs_eval=0 bytes=96
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[303]; int f4c0; S1 *fn_00506420(void); int fn_00506770(int); };
extern int g_005419e4;
extern int g_005419e8;
extern int g_00541c40;
extern int g_00551770;
extern int g_00572a44;
extern int g_005779cc;
extern int g_005bfdc8;
int fn_005275fc(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_00527cec(int);

S1 *S1::fn_00506420(void)
{
    int v0;

    ((int (__stdcall *)(int))g_005419e4)((int)&g_005bfdc8);
    fn_005277a0(0xa);
    fn_005277a0(0xa);
    fn_005277a0(0xa);
    fn_00527cec(0xa);
    fn_00527cec(0xa);
    v0 = g_005419e8;
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    ((int (__stdcall *)(int))v0)(0);
    fn_005275fc();
    fn_005275fc();
    fn_005275fc();
    fn_005275fc();
    fn_005275fc();
    fn_005275fc();
    this->f0 = (int)&g_00551770;
    this->f4c0 = ((int (*)(int, int, int))g_00541c40)((int)&g_00572a44, (int)&g_005779cc, 0);
    this->fn_00506770(1);
    return this;
}

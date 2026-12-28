// 0x0046c5f0 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c5f0@S2@@QAEHXZ" is 64 bytes, declared 142; DISTANCE order=33 size=78 slots=0 regs_local=2 regs_eval=0 bytes=31
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_0046c5f0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00548440;
int fn_005275de(void);
int fn_00527890(void);
int fn_00527af4(void);
int fn_00527caa(void);

int S2::fn_0046c5f0(void)
{
    fn_00527890();
    ((S1 *)((unsigned short)this + 0x74))->f0 = (int)&g_00546288;
    this->f0 = (int)&g_00548440;
    fn_00527caa();
    fn_00527890();
    ((S1 *)(0x74 + (unsigned short)this))->f0 = (int)&g_00541ed0;
    fn_005275de();
    return fn_00527af4();
}

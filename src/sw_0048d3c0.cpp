// 0x0048d3c0 OPEN flags=/O2 size=199
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d3c0@S2@@QAEXXZ" is 96 bytes, declared 199; DISTANCE order=45 size=103 slots=0 regs_local=9 regs_eval=0 bytes=45
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { void fn_0048d3c0(void); };
extern int g_00541ed0;
extern int g_00546288;
int fn_00527890(void);
int fn_005279f2(void);

void S2::fn_0048d3c0(void)
{
    S2 *v1;
    S1 *v3 = (S1 *)((unsigned char)this + 0x58);

    v1 = this;
    ((S1 *)((unsigned char)this + 0x58))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((unsigned char)this + 0x58))->f0 = (int)&g_00541ed0;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    ((S1 *)((int)this + 0x50))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((unsigned char)this + 0x58))->f0 = (int)&g_00546288;
    v3->f0 = (int)&g_00541ed0;
    v3 = (S1 *)((int)this + 0x40);
    fn_00527890();
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00546288;
    fn_005279f2();
}

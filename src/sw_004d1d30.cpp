// 0x004d1d30 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1d30@S2@@QAEHXZ" is 64 bytes, declared 126; DISTANCE order=38 size=62 slots=0 regs_local=2 regs_eval=0 bytes=34
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_004d1d30(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054e980;
extern int g_005d2aac;
int fn_00527824(void);
int fn_00527890(void);

int S2::fn_004d1d30(void)
{
    S2 *v0;
    S1 *v1;
    int v2;

L004d1d30:
    v0 = this;
    this->f0 = (int)&g_0054e980;
    g_005d2aac = 0;
    fn_00527890();
    v1 = (S1 *)((int)this + 0x40);
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00541ed0;
    return fn_00527824();
}

// 0x005230d0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_005230d0@S1@@QAEXHHH@Z" is 112 bytes, declared 100 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=17 size=12 slots=0 regs_local=0 regs_eval=0 bytes=68
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); void fn_005230d0(int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; unsigned int f10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541d94;
extern int g_00542428;
extern int g_005d0968;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

void S1::fn_005230d0(int p1, int p2, int p3)
{
    S2 *v0;

    ((int (*)(void))g_00541d94)();
    if (fn_0052760e((int)&g_005d0968) != 0) {
        return;
    }
    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f8 = p3;
    v0->fc = p1;
    v0->f10 = p2;
    v0->f4 = 0x42;
    this->fn_00442980(v0);
}

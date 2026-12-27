// 0x005230d0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_005230d0@S1@@QAEHHHH@Z" is 112 bytes, declared 100 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=16 size=12 slots=0 regs_local=0 regs_eval=0 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); int fn_005230d0(int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541d94;
extern int g_00542428;
extern int g_005d0968;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_005230d0(int p1, int p2, int p3)
{
    int v0;
    S2 *v1;

    ((int (*)(void))g_00541d94)();
    v0 = fn_0052760e((int)&g_005d0968);
    if (v0 != 0) {
    } else {
        v1 = fn_005272b0(0x28);
        if (v1) {
            v1->f4 = 0;
            v1->f1c = 0;
            v1->f20 = 0;
            v1->f0 = (int)&g_00542428;
        } else {
            v1 = 0;
        }
        v1->f8 = p3;
        v1->fc = p1;
        v1->f10 = p2;
        v1->f4 = 0x42;
        v0 = this->fn_00442980(v1);
    }
    return v0;
}

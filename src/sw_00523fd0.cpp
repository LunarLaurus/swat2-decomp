// 0x00523fd0 OPEN flags=/O2 size=92
// OPEN: DIFFERENT byte 54 (address 0x00524006) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); void fn_00523fd0(int, int, int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_00523fd0(int p1, int p2, int p3, int p4, int p5)
{
    S2 *v0;

    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f8 = p5;
    v0->f14 = p1;
    v0->f18 = p2;
    v0->fc = p3;
    v0->f10 = p4;
    v0->f4 = 0xf;
    this->fn_00442980(v0);
}

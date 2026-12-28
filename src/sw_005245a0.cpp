// 0x005245a0 OPEN flags=/O2 size=88
// OPEN: DIFFERENT byte 45 (address 0x005245cd) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=2 bytes=14
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); int fn_005245a0(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; unsigned int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

int S1::fn_005245a0(int p1, int p2, int p3, int p4)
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
    v0->f1c = 0;
    v0->f8 = p3;
    v0->f24 = p4;
    v0->fc = p1;
    v0->f4 = 2;
    v0->f10 = p2;
    return this->fn_00442980(0);
}

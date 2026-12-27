// 0x00525490 OPEN flags=/O2 size=79
// OPEN: DIFFERENT byte 0 (address 0x00525490) differs; DISTANCE order=8 size=0 slots=0 regs_local=4 regs_eval=1 bytes=62
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); int fn_00525490(void); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; unsigned int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

int S1::fn_00525490(void)
{
    S2 *v1;
    S2 *v0;

    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f4 = 0x29;
    v1->f8 = 0x7f;
    v1->fc = 0x7fffffff;
    v1->f10 = 0x7fffffff;
    return this->fn_00442980(0);
}

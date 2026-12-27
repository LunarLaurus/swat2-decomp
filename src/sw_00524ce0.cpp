// 0x00524ce0 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 3 (address 0x00524ce3) differs; DISTANCE order=11 size=0 slots=0 regs_local=4 regs_eval=6 bytes=76
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[12]; int f30; };
struct S2 { int fn_00442980(S3 *); S2 *fn_00524ce0(int, int, int); };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541c04;
extern int g_00541d78;
extern int g_00542428;
extern int g_00576150;
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

S2 *S2::fn_00524ce0(int p1, int p2, int p3)
{
    int v1;
    int v0;
    S3 *v2;

    v1 = g_00541d78;
    ((S1 * (*)(void))v1)();
    v0 = ((int (__stdcall *)(int, int))g_00541c04)(p1, p2);
    if (!v0 || !fn_0052760e((int)&g_00576150)) {
        return this;
    }
    if (v2 = fn_005272b0(0x28)) {
        v2->f4 = 0;
        v2->f1c = 0;
        v2->f20 = 0;
        v2->f0 = (int)&g_00542428;
    } else {
        v2 = 0;
    }
    v2->f8 = p3;
    v2->f4 = 0x19;
    v2->f1c = v0;
    this->fn_00442980(v2);
    return this;
}

// 0x004fcaa0 OPEN flags=/O2 size=135
// OPEN: DIFFERENT size differs: the object's function "?fn_004fcaa0@@YAHXZ" is 96 bytes, declared 135; DISTANCE order=27 size=39 slots=0 regs_local=1 regs_eval=0 bytes=66
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int unk0[277]; S3 *f454; S4 *f458; };
struct S3 { int fn_004d13a0(int, S1 *); };
struct S4 { int fn_004d1420(int, S1 *); };
extern S2 *g_005d2fa0;
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fcaa0(void)
{
    int v0;
    S1 loc32;

L004fcaa0:
    fn_005275d2();
    loc32.f1c = 0;
    if (g_005d2fa0->f454->fn_004d13a0(1, &loc32) != 0) {
        goto L004fcaff;
    }
L004fcae4:
    if (!g_005d2fa0->f458->fn_004d1420(1, &loc32)) {
        v0 = 0;
        goto L004fcb04;
    }
L004fcaff:
    v0 = 1;
L004fcb04:
    fn_005275cc();
    return v0;
}

// 0x004f9870 OPEN flags=/O2 size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_004f9870@@YAHXZ" is 48 bytes, declared 103; DISTANCE order=14 size=55 slots=0 regs_local=1 regs_eval=0 bytes=32
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[278]; S3 *f458; };
struct S3 { int fn_004d1420(int, S1 *); };
extern S2 *g_005d2fa0;
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004f9870(void)
{
    S1 loc32;
    int v0;

    fn_005275d2();
    v0 = g_005d2fa0->f458->fn_004d1420(1, &loc32);
    fn_005275cc();
    return v0;
}

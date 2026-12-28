// 0x004ea6f0 OPEN flags=/O2 size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_004ea6f0@S1@@QAEXXZ" is 96 bytes, declared 138; DISTANCE order=27 size=42 slots=0 regs_local=1 regs_eval=0 bytes=76
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; unsigned int f28; int f2c; void fn_004ea6f0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[278]; S5 *f458; };
struct S5 { int fn_004d1420(int, S2 *); };
extern S3 *g_00541c28;
extern S4 *g_005d2fa0;
int fn_005275cc(void);
int fn_005275d2(void);

void S1::fn_004ea6f0(void)
{
    S2 loc32;

    fn_005275d2();
    if (g_005d2fa0->f458->fn_004d1420(this->f2c, &loc32)) {
        this->f8 = 1;
    }
    if ((g_00541c28->f0 - this->f28) > 5000) {
        this->f8 = 1;
    }
    fn_005275cc();
}

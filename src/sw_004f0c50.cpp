// 0x004f0c50 OPEN flags=/O2 size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_004f0c50@S1@@QAEXXZ" is 144 bytes, declared 191; DISTANCE order=28 size=47 slots=0 regs_local=10 regs_eval=0 bytes=116
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int f8; S6 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; void fn_004f0c50(void); };
struct S2 { int unk0[87]; S3 *f15c; int unk160[190]; S7 *f458; };
struct S3 { int unk0[67]; int f10c; int f110; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S5 { int f0; };
struct S6 { int unk0[108]; int f1b0; };
struct S7 { int fn_004d1420(int, S4 *); };
extern S5 *g_00541c28;
extern S2 *g_005d2fa0;
int fn_005275cc(void);
int fn_005275d2(void);

void S1::fn_004f0c50(void)
{
    S2 *v0;
    S3 *v1;
    S4 loc32;

L004f0c50:
    fn_005275d2();
    if (!g_005d2fa0->f458->fn_004d1420(this->f2c, &loc32)) {
        goto L004f0cd5;
    }
L004f0ca1:
    v0 = g_005d2fa0;
    v1 = v0->f15c;
    if (this->f30 != this->fc->f1b0) {
        goto L004f0cc8;
    }
L004f0cbc:
    v1->f10c = 0;
    goto L004f0cd2;
L004f0cc8:
    v1->f110 = 0;
L004f0cd2:
    this->f8 = 1;
L004f0cd5:
    if ((unsigned int)(g_00541c28->f0 - this->f28) <= 10000) {
        goto L004f0cec;
    }
L004f0ce9:
    this->f8 = 1;
L004f0cec:
    fn_005275cc();
    return;
}

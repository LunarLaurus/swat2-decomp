// 0x00410f50 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00410f50@S2@@QAEXXZ" is 128 bytes, declared 185; DISTANCE order=26 size=57 slots=0 regs_local=3 regs_eval=1 bytes=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00442850(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S1 *f24; void fn_00410f50(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; S1 *f4; S1 *f8; int unkc; int unk10; int unk14; S3 *f18; S1 *f1c; S1 *f20; int fn_005164b0(void); };
extern int g_00542428;
extern int g_00542610;
S3 *fn_005272b0(char);

void S2::fn_00410f50(void)
{
    int v1;
    S3 *v0;
    S3 *v2;
    S3 *v3;
    S1 *v5;

    if (v0 = fn_005272b0(0x1c)) {
        v0->fn_005164b0();
        v0->f0 = (int)&g_00542610;
    } else {
        v0 = 0;
    }
    if (!(v2 = fn_005272b0(0x28))) {
        v3 = 0;
        goto L00410fc2;
    }
    v2->f4 = 0;
    v2->f1c = 0;
    v2->f20 = 0;
    v2->f0 = (int)&g_00542428;
    v3 = v2;
    goto L00410fc2;
L00410fc2:
    v3->f4 = (S1 *)0x13;
    v3->f8 = (S1 *)0x7f;
    v3->f1c = this->f24;
    v3->f20 = 0;
    v0->f4 = this->f4;
    v1 = this->f4->fn_00442850();
    if (!v1) {
        v0->f18 = v3;
        v5 = 0;
        v0->f8 = 0;
        return;
    }
    v5 = (S1 *)(v1 + 4);
    v0->f8 = 0;
}

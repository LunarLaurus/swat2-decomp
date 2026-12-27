// 0x00410f50 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00410f50@S2@@QAEXXZ" is 144 bytes, declared 185; DISTANCE order=31 size=41 slots=0 regs_local=8 regs_eval=2 bytes=118
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00442850(void); };
struct S2 { int unk0; S1 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S1 *f24; void fn_00410f50(void); };
struct S3 { int f0; S1 *f4; S1 *f8; int unkc; int unk10; int unk14; S3 *f18; S1 *f1c; S1 *f20; int fn_005164b0(void); };
extern int g_00542428;
extern int g_00542610;
S3 *fn_005272b0(int);

void S2::fn_00410f50(void)
{
    S3 *v0;
    S3 *v2;
    int v4;
    S1 *v5;

    v0 = fn_005272b0(0x1c);
    if (v0) {
        v0->fn_005164b0();
        v0->f0 = (int)&g_00542610;
    } else {
        v0 = 0;
    }
    v2 = fn_005272b0(0x28);
    if (v2) {
        v2->f4 = 0;
        v2->f1c = 0;
        v2->f20 = 0;
        v2->f0 = (int)&g_00542428;
    } else {
        v2 = 0;
    }
    v2->f4 = (S1 *)0x13;
    v2->f8 = (S1 *)0x7f;
    v2->f20 = 0;
    v2->f1c = this->f24;
    v0->f4 = this->f4;
    v4 = this->f4->fn_00442850();
    if (!v4) {
        v5 = 0;
    } else {
        v5 = (S1 *)(v4 + 4);
    }
    v0->f8 = v5;
    v0->f18 = v2;
}

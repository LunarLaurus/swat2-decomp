// 0x00520ec0 OPEN flags=/O2 size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00520ec0@S1@@QAEXXZ" is 64 bytes, declared 71; DISTANCE order=9 size=7 slots=0 regs_local=0 regs_eval=4 bytes=50
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; int f8; int fc; void fn_00520ec0(void); };
struct S2 { int unk0; S3 *f4; int f8; int unkc; int unk10; int f14; };
struct S3 { int fn_00442850(void); };
S2 *fn_00527872(void);

void S1::fn_00520ec0(void)
{
    S2 *v0;
    int v1;
    S2 *v2;

L00520ec0:
    if (!this->f8) {
        v2 = 0;
        goto L00520f02;
    }
L00520ecd:
    v0 = fn_00527872();
    v0->f4 = this->f4;
    v1 = this->f4->fn_00442850();
    if (!v1) {
        goto L00520ef7;
    }
L00520ee6:
    v0->f8 = v1 + 4;
    v0->f14 = this->fc;
    return;
L00520ef7:
    v0->f8 = 0;
    v0->f14 = this->fc;
    v2 = v0;
L00520f02:
    return;
}

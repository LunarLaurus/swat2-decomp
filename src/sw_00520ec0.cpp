// 0x00520ec0 OPEN flags=/O2 size=71
// OPEN: DIFFERENT byte 1 (address 0x00520ec1) differs; DISTANCE order=6 size=0 slots=0 regs_local=10 regs_eval=1 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; int f8; int fc; S1 *fn_00520ec0(void); };
struct S2 { int unk0; S3 *f4; int f8; int unkc; int unk10; int f14; };
struct S3 { int fn_00442850(void); };
S2 *fn_00527872(void);

S1 *S1::fn_00520ec0(void)
{
    S2 *v0;
    int v1;

    if (!this->f8) {
        v0 = 0;
        goto L00520f02;
    }
    v0 = fn_00527872();
    v0->f4 = this->f4;
    v1 = this->f4->fn_00442850();
    if (v1) {
        v0->f8 = v1 + 4;
        v0->f14 = this->fc;
        return this;
    }
    v0->f8 = 0;
    v0->f14 = this->fc;
L00520f02:
    ;
    return this;
}

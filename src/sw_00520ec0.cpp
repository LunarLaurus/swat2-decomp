// 0x00520ec0 OPEN flags=/O2 size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00520ec0@S1@@QAEPAUS2@@XZ" is 80 bytes, declared 71 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=15 size=9 slots=0 regs_local=5 regs_eval=2 bytes=62
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; int f8; int fc; S2 *fn_00520ec0(void); };
struct S2 { int unk0; S3 *f4; int f8; int unkc; int unk10; int f14; };
struct S3 { int fn_00442850(void); };
S2 *fn_00527872(void);

S2 *S1::fn_00520ec0(void)
{
    S2 *v0;
    int v1;

    if (!this->f8) {
        return 0;
    }
    v0 = fn_00527872();
    v0->f4 = this->f4;
    v0->f8 = (v1 = this->f4->fn_00442850()) ? v1 + 4 : 0;
    v0->f14 = this->fc;
    return v0;
}

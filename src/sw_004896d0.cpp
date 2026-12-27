// 0x004896d0 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_004896d0@S2@@QAEPAU1@H@Z" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=19 size=2 slots=0 regs_local=3 regs_eval=6 bytes=57
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0; S3 *f4; int unk8[15]; S2 *f44; int unk48[58]; int f130; S2 *fn_004896d0(int); int fn_00489720(void); };
struct S3 { int unk0[23]; int f5c; };

S2 *S2::fn_004896d0(int p1)
{
    S3 *v0;
    S1 loc16;

    v0 = this->f4;
    this->f130 = p1;
    loc16.f0 = 0;
    loc16.f4 = 0;
    loc16.f8 = 0;
    loc16.fc = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int, int, int))v0->f5c)(0, 0, 0x50000000, &loc16, p1, 1, 0);
    this->f44 = this;
    this->fn_00489720();
    return this;
}

// 0x004896d0 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_004896d0@S2@@QAEHH@Z" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=5 size=2 slots=0 regs_local=0 regs_eval=2 bytes=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; unsigned int f4; int f8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; int unk8[15]; S2 *f44; int unk48[58]; int f130; int fn_004896d0(int); int fn_00489720(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[23]; int f5c; };

int S2::fn_004896d0(int p1)
{
    int v0;
    S1 loc16;

    this->f130 = p1;
    loc16.f0 = v0;
    loc16.f4 = 0;
    loc16.f8 = 0;
    loc16.fc = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int, int, int))this->f4->f5c)(v0, 0, 0x50000000, &loc16, this->f130, 1, 0);
    this->f44 = this;
    return this->fn_00489720();
}

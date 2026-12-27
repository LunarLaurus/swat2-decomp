// 0x005104f0 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_005104f0@S1@@QAEPAUS2@@XZ" is 96 bytes, declared 105; DISTANCE order=16 size=9 slots=0 regs_local=0 regs_eval=0 bytes=72
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[118]; S3 *f1d8; int unk1dc; S4 *f1e0; int unk1e4; S5 *f1e8; int unk1ec; S2 *f1f0; S2 *fn_005104f0(void); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int unk0; int unk4; int f8; };
int __stdcall fn_005275f6(int, int);

S2 *S1::fn_005104f0(void)
{
    fn_005275f6(0xa, 0xa);
    this->f1d8->f8 = 0;
    fn_005275f6(0xa, 0xa);
    this->f1e0->f8 = 0;
    fn_005275f6(0xa, 0xa);
    this->f1e8->f8 = 0;
    fn_005275f6(0xa, 0xa);
    this->f1f0->f8 = 0;
    return this->f1f0;
}

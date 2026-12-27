// 0x004ea2d0 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_004ea2d0@S2@@QAEPAU1@XZ" is 128 bytes, declared 125 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=24 size=3 slots=0 regs_local=0 regs_eval=5 bytes=90
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; S3 *f2c; S2 *fn_004ea2d0(void); };
struct S3 { int f0; int f4; int f8; };
struct S4 { int f0; };
struct S5 { int unk0[87]; int f15c; };
extern S4 *g_00541c28;
extern S5 *g_005d2fa0;
int fn_00401080(int, int, int);
int fn_005273d0(S3 *);
int __stdcall fn_00527f7a(int, int);

S2 *S2::fn_004ea2d0(void)
{
    S3 *v0;

    v0 = this->f2c;
    if (fn_00401080(this->f24, 9, 0) < v0->f0) {
        fn_00527f7a(((S1 *)(g_005d2fa0->f15c + 0x18c))->f8, ((v0->f8 & 0xffff) << 0x10) | (v0->f4 & 0xffff));
    } else if ((unsigned int)(g_00541c28->f0 - this->f28) <= 10000) {
        goto L004ea34a;
    }
    fn_005273d0(v0);
    this->f2c = 0;
    this->f8 = 1;
L004ea34a:
    ;
    return this;
}

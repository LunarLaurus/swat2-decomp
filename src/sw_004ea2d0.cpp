// 0x004ea2d0 OPEN flags=/O2 size=125
// OPEN: DIFFERENT byte 9 (address 0x004ea2d9) differs; DISTANCE order=8 size=0 slots=0 regs_local=2 regs_eval=3 bytes=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; unsigned int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; S4 *f2c; S3 *fn_004ea2d0(void); };
struct S3 { int f0; };
struct S4 { int f0; unsigned int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[87]; int f15c; };
extern S3 *g_00541c28;
extern S5 *g_005d2fa0;
int fn_00401080(int, unsigned __int64);
S3 *fn_005273d0(S4 *);
char __stdcall fn_00527f7a(int, int);

S3 *S2::fn_004ea2d0(void)
{
    S4 *v0;
    S3 *v1;

    v0 = this->f2c;
    if (fn_00401080(this->f24, 9) < this->f2c->f0) {
        fn_00527f7a(((S1 *)(g_005d2fa0->f15c + 0x18c))->f8, ((v0->f8 & 0xffff) * 65536) | (v0->f4 & 0xffff));
    } else if ((unsigned int)(g_00541c28->f0 - this->f28) <= 10000) {
        v1 = g_00541c28;
        return v1;
    }
    v1 = fn_005273d0(v0);
    this->f2c = 0;
    this->f8 = 1;
    return v1;
}

// 0x0041f820 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f820@S3@@QAEPAU1@H@Z" is 80 bytes, declared 116; DISTANCE order=16 size=36 slots=0 regs_local=0 regs_eval=0 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S3 *f0; int unk4; int f8; int unkc; int unk10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; S4 *f4; int unk8; int unkc; int unk10; unsigned char f14; char unk15; short unk16; int f18; int f1c; S3 *fn_0041f820(int); int fn_0043f0a0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[84]; unsigned char f150; };
extern int g_00541d18;
extern int g_005437a8;

S3 *S3::fn_0041f820(int p1)
{
    S1 *v0;
    S2 loc20;

    loc20.f0 = this;
    this->fn_0043f0a0(p1);
    this->f0 = (int)&g_005437a8;
    this->f14 = !this->f4->f150;
    this->f18 = (v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20))->f0;
    this->f1c = v0->f4;
    return this;
}

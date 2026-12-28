// 0x0048c710 OPEN flags=/O2 size=299
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c710@S1@@QAEHHHH@Z" is 224 bytes, declared 299; DISTANCE order=36 size=75 slots=0 regs_local=6 regs_eval=2 bytes=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[50]; int fc8; int fcc; int unkd0; int fd4; int fn_0048c710(int, int, int); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int fc; int fn_0048c450(S1 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S3 *, int); int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
extern int g_0057a974;
int fn_0048c510(S4 *, unsigned short, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_00527896(int);
int fn_00527a40(void);
int __stdcall fn_00527a4c(S1 *);
int __stdcall fn_00527b66(int);
S2 *__stdcall fn_00527bc0(int, int);

int S1::fn_0048c710(int p1, int p2, int p3)
{
    int v2;
    int v0;
    int v4;
    int v7;
    S2 *v8;
    S3 loc48;
    S4 loc32;

    this->fcc = p2;
    this->fc8 = p1;
    this->fd4 = p3;
    (&loc48)->fn_0048c450(this);
    fn_00527a4c(this);
    v0 = loc48.f8;
    v0 -= 0x52;
    loc48.f8 = v2 = v0 - 0xa;
    v4 = v0 / 0x24 * 9;
    v4 <<= 2;
    loc48.f0 = v4;
    fn_0048c510(&loc32, v4, loc48.f4, v2 - v4, loc48.fc - loc48.f4, 0xc8);
    fn_00527b66(0x798d8);
    v7 = fn_00527896(1);
    v8 = fn_00527bc0((int)&p2, (int)&g_0057a974);
    fn_005275de();
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    (&loc32)->vf28(v8->f0, *(int *)((char *)v8->f0 - 8), &loc48, 0x26);
    fn_00527896(v7);
    return fn_00527a40();
}

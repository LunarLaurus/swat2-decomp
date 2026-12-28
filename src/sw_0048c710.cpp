// 0x0048c710 OPEN flags=/O2 size=299
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c710@S2@@QAEXHHH@Z" is 240 bytes, declared 299; DISTANCE order=61 size=59 slots=0 regs_local=7 regs_eval=2 bytes=191
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_005275de(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[50]; int fc8; int fcc; int unkd0; int fd4; void fn_0048c710(int, int, int); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int fc; int fn_0048c450(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S4 *, int); int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int fn_00527896(int); int fn_00527a40(void); int fn_00527a4c(S2 *); int fn_00527b66(int); };
extern int g_0057a974;
int fn_0048c510(S5 *, int, int, int, int, int);
S3 *__stdcall fn_00527bc0(int, int);

void S2::fn_0048c710(int p1, int p2, int p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S3 *v8;
    int v9;
    S4 loc48;
    S5 loc32;

L0048c710:
    this->fc8 = p1;
    this->fcc = p2;
    this->fd4 = p3;
    (&loc32)->fn_00527a4c(this);
    (&loc48)->fn_0048c450(this);
    v0 = loc48.f8;
    v1 = v0 - 0x52;
    v2 = v0 - 0xa;
    loc48.f8 = v2;
    v3 = v1 / 0x24;
    v4 = v3 * 9;
    v5 = loc48.f4;
    v6 = v4 << 2;
    loc48.f0 = v6;
    fn_0048c510(&loc32, v6, v5, v2 - v6, loc48.fc - v5, 0xc8);
    (&loc32)->fn_00527b66(0x798d8);
    v7 = (&loc32)->fn_00527896(1);
    v8 = fn_00527bc0((int)&p2, (int)&g_0057a974);
    v9 = v8->f0;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    (&loc32)->vf28(v9, *(int *)((char *)v9 - 8), &loc48, 0x26);
    ((S1 *)(int)&p2)->fn_005275de();
    (&loc32)->fn_00527896(v7);
    (&loc32)->fn_00527a40();
    return;
}

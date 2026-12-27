// 0x0051a690 OPEN flags=/O2 size=500
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a690@S2@@QAEXPAUS3@@@Z" is 432 bytes, declared 500; DISTANCE order=119 size=68 slots=0 regs_local=19 regs_eval=29 bytes=359
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S4 *fn_0045f700(S6 *, int); };
struct S2 { int unk0[16]; S8 *f40; int unk44; int unk48; int unk4c; int unk50; int f54; int f58; int f5c; int f60; int unk64; int unk68; int f6c; int unk70; int unk74; int unk78; int f7c; int unk80; int unk84; int unk88; int unk8c; int f90; void fn_0051a690(S3 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); int unk4; int f8; };
struct S4 { int f0; };
struct S5 { int f0; int f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int unk4; int f8; int unkc; int f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_0057a700;
extern int g_0057a82c;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S5 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S7 *);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S2::fn_0051a690(S3 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    S4 *v4;
    int v5;
    S4 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S5 loc48;
    S6 loc40;
    S6 loc36;
    S7 loc28;
    S7 loc20;

L0051a690:
    fn_00527776();
    this->f54 = 5;
    this->f58 = 0xf;
    loc20.f10 = 0;
    loc48.f4 = GetScrollPos(this->f40->f20, 2);
    this->f5c = 0;
    if (this->f6c <= 0) {
        goto L0051a85e;
    }
L0051a6ea:
    v0 = (S1 *)((int)this + 0x64);
L0051a6f1:
    v1 = _mbscmp(v0->fn_0045f700((S6 *)&p1, this->f5c)->f0, (int)&g_0057a82c);
    fn_005275de();
    if (!(char)!v1) {
        goto L0051a742;
    }
L0051a730:
    v2 = this->f5c;
    v3 = v2 + 1;
    if (v3 == this->f6c) {
        goto L0051a85e;
    }
L0051a73f:
    this->f5c = v3;
L0051a742:
    v4 = v0->fn_0045f700(&loc40, this->f5c);
    v5 = v4->f0;
    p1->vf25(1, this->f5c * this->f58 - loc48.f4 + this->f54, v5, *(int *)((char *)v5 - 8));
    fn_005275de();
    v6 = v0->fn_0045f700(&loc36, this->f5c);
    v7 = v6->f0;
    GetTextExtentPointA(p1->f8, v7, *(int *)((char *)v7 - 8), &loc28);
    fn_005275de();
    v8 = this->f5c;
    v9 = this->f7c;
    v10 = loc28.f0;
    v11 = ((int *)v9)[v8];
    if (v11 == -1) {
        v14 = v10;
        goto L0051a842;
    }
L0051a7d5:
    fn_00527800(&loc48, (int)&g_0057a700, v11);
    v12 = this->f5c;
    loc36.f4 = v12 * this->f58 - loc48.f4 + this->f54;
    p1->vf25(((int *)this->f90)[v12] + 5, loc36.f4, loc48.f0, *(int *)((char *)loc48.f0 - 8));
    v13 = loc48.f0;
    GetTextExtentPointA(p1->f8, v13, *(int *)((char *)v13 - 8), &loc20);
    v14 = loc20.f0 + v10;
L0051a842:
    if (v14 <= this->f60) {
        goto L0051a84a;
    }
L0051a847:
    this->f60 = v14;
L0051a84a:
    v15 = this->f5c;
    v16 = v15 + 1;
    this->f5c = v16;
    if (v16 < this->f6c) {
        goto L0051a6f1;
    }
L0051a85e:
    fn_005275de();
    return;
}

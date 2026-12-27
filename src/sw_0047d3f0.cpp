// 0x0047d3f0 OPEN flags=/O2 size=447
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d3f0@S3@@QAEPAU1@PAUS1@@HHHHHH@Z" is 288 bytes, declared 447; DISTANCE order=80 size=159 slots=0 regs_local=30 regs_eval=2 bytes=188
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int f0; int unk4[14]; S1 *f3c; int f40; S3 *fn_0047d3f0(S1 *, int, int, int, int, int, int); };
struct S4 { int unk0; S3 *f4; int f8; int unkc; int unk10; };
struct S5 { int f0; };
extern int g_00541a94;
extern int g_00541a98;
extern int g_00541a9c;
extern int g_00541aa4;
extern int g_00541aa8;
extern int g_00541b18;
extern int g_00541d2c;
extern int g_00546050;
extern int g_00549d30;
extern int g_00583fc8;
extern int g_00584024;
extern int g_00584028;
extern int g_00584030;
S1 *fn_005272b0(int);
int fn_005275de(void);
S5 *__stdcall fn_005277c4(int);
S5 *__stdcall fn_005277fa(int, S5 *, int);

S3 *S3::fn_0047d3f0(S1 *p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    S2 *v5;
    S4 loc20;

    loc20.f4 = this;
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00583fc8, 0x10);
    v0 = g_00541a94;
    this->f0 = (int)&g_00549d30;
    ((int (__stdcall *)(int, S1 *))v0)(0, p1);
    v1 = g_00541aa8;
    ((int (__stdcall *)(int, int))v1)(1, p2);
    ((int (__stdcall *)(int, int))v1)(2, fn_005277fa((int)&p1, fn_005277fa((int)&p2, fn_005277c4((int)&g_00584030), p3), (int)&g_00584028)->f0);
    fn_005275de();
    fn_005275de();
    fn_005275de();
    ((int (__stdcall *)(int, int))v1)(3, fn_005277fa((int)&p1, fn_005277c4((int)&g_00584024), p3)->f0);
    fn_005275de();
    fn_005275de();
    v2 = g_00541a98;
    ((int (__stdcall *)(int, int))v2)(9, p4);
    ((int (__stdcall *)(int, int))v2)(6, p5);
    ((int (__stdcall *)(int, int))v0)(5, p6);
    ((int (__stdcall *)(int, int))v0)(0xe, 0xff);
    ((int (__stdcall *)(int, int))g_00541a9c)(0xf, p7);
    v3 = fn_005272b0(0x10);
    p1 = v3;
    if (v3) {
        ((int (*)(void))g_00541b18)();
        v3->f0 = (S2 *)&g_00546050;
    } else {
        v3 = 0;
    }
    this->f3c = v3;
    v5 = v3->f0;
    ((int (__stdcall *)(int))v5->f14)(((int (__stdcall *)(int, int))g_00541d2c)(2, 0));
    this->f40 = 0;
    return this;
}

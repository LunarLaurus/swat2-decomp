// 0x004865d0 OPEN flags=/O2 size=298
// OPEN: DIFFERENT size differs: the object's function "?fn_004865d0@S2@@QAEHXZ" is 272 bytes, declared 298; DISTANCE order=16 size=26 slots=0 regs_local=1 regs_eval=16 bytes=157
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int fn_00406d10(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; int f1f0; int fn_004865d0(void); };
struct S3 { int unk0[49]; S9 *fc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; S10 *fe8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0045b170(int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); };
struct S8 { S11 *f0; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S10 { int fn_00515140(void); };
struct S11 { int unk0[24]; int f60; };
extern int g_005419c8;
extern int g_00541a8c;
extern int g_00541e4c;
extern int g_005d2090;
extern S4 *g_005d23dc;
extern S5 *g_005d23ec;
extern S6 *g_005d25d4;
extern S7 *g_005d2fa0;
int fn_004797d0(void);
S3 *fn_005027a0(void);
int fn_00511080(void);
S8 *__stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

int S2::fn_004865d0(void)
{
    S3 *v0;
    int v1;

    fn_004797d0();
    fn_00527a34(GetParent(g_005d25d4->f20));
    fn_00527a3a(0);
    ((int (*)(void))g_005419c8)();
    g_005d2fa0->vf9();
    ((S1 *)&g_005d2090)->fn_00406d10(0);
    this->f1f0 = 0;
    ((int (*)(void))g_00541a8c)();
    g_005d2fa0->vf8();
    ((int (*)(void))fn_00527a34(GetParent(g_005d23dc->f20))->f0->f60)();
    g_005d23dc = 0;
    g_005d23ec->fn_0045b170(0);
    fn_00527a34(GetParent(g_005d23ec->f20));
    fn_00527a3a(0);
    if (!fn_005027a0()->fc4) {
        goto L004866d2;
    }
    v0 = fn_005027a0();
    if (!v0->fc4->f24) {
        v1 = GetParent(v0->fc4->f20);
L004866b7:
        ((int (*)(void))fn_00527a34(v1)->f0->f60)();
        fn_005027a0()->fc4 = 0;
L004866d2:
        fn_005027a0()->fe8->fn_00515140();
        KillTimer(this->f20, 0x64);
        return fn_00511080();
    }
    v1 = v0->fc4->f24;
    goto L004866b7;
}

// 0x004867c0 OPEN flags=/O2 /GX size=356
// OPEN: DIFFERENT size differs: the object's function "?fn_004867c0@S5@@QAEHXZ" is 352 bytes, declared 356; DISTANCE order=30 size=4 slots=0 regs_local=9 regs_eval=3 bytes=222
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S1 *f20; };
struct S2 { int f0; };
struct S3 { int fn_0050a800(void); };
struct S4 { int fn_00406d10(int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[53]; int ff8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; S9 *f118; int unk11c[53]; S7 *f1f0; int fn_00483640(int); int fn_004867c0(void); };
struct S6 { };
struct S7 { int fn_00407c00(int, int, int); int fn_00407c40(int); };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int); int fn_00506770(int); int fn_00506d80(int); int fn_0050b520(void); };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
extern int g_00541cfc;
extern int g_00541dc4;
extern int g_00541e28;
extern int g_00577a20;
extern int g_0057acc8;
extern int g_005d2090;
extern int g_005d25b0;
extern int g_005d25c4;
extern S8 *g_005d2fa0;
int __stdcall fn_005277d6(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S5::fn_004867c0(void)
{
    S1 *v0;
    S7 *v3;
    int v4;

    g_005d2fa0->fn_0050b520();
    v0 = (S1 *)((int)this + 0xd8);
    if (!v0) {
    } else {
        v0 = v0->f20;
    }
    if (v0) {
        fn_005277d6((int)&g_0057acc8);
        this->f118->vf5(((S2 *)((int)this + 0x11c))->f0);
        InvalidateRect(this->ff8, 0, 1);
        UpdateWindow(this->ff8);
    }
    InvalidateRect(this->f20, 0, 1);
    UpdateWindow(this->f20);
    g_005d25b0 += 1;
    g_005d2fa0->fn_00506d80(1);
    g_005d2fa0->fn_00506770(0);
    g_005d2fa0->vf7(g_005d25c4);
    ((S3 * (*)(void))g_00541cfc)()->fn_0050a800();
    ((S4 *)&g_005d2090)->fn_00406d10(1);
    v3 = (S7 *)new fn_00407530((int)&g_00577a20, 1, 1, 0, 1, 0, 0, 1);
    this->f1f0 = v3;
    v3->fn_00407c40(1);
    if (this == 0) {
        v4 = 0;
    } else {
        v4 = this->f20;
    }
    this->f1f0->fn_00407c00(v4, 0, 0);
    return this->fn_00483640(1);
}

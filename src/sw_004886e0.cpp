// 0x004886e0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_004886e0@S2@@QAEXXZ" is 208 bytes, declared 250; DISTANCE order=32 size=42 slots=0 regs_local=3 regs_eval=0 bytes=150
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
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; void fn_004886e0(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int f0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0[347]; int f56c; int f570; };
struct S8 { S10 *f0; };
struct S9 { S11 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S10 { int unk0[24]; int f60; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S11 { int unk0[31]; int f7c; };
extern int g_00575e50;
extern S7 *g_005d2fa0;
S3 *fn_005272b0(int);
S8 *__stdcall fn_00527a34(int);
S9 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S5 *);

void S2::fn_004886e0(void)
{
    S11 *v1;
    S3 *v0;
    int v4;
    S5 loc36;
    S6 loc28;

    v0 = fn_005272b0(0x80);
    (v0 ? v0->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1) : 0)->fn_00407b70(1);
    GetWindowRect(this->f20, &loc28);
    loc36.f0 = loc28.f0;
    loc36.f4 = loc28.f4;
    v1 = fn_00527a64()->f0;
    ScreenToClient((fn_00527a64() ? ((S1 * (*)(void))v1->f7c)() : 0)->f20, &loc36);
    g_005d2fa0->f56c = loc36.f0;
    g_005d2fa0->f570 = loc36.f4;
    if ((v4 = this->f24) == 0) {
        v4 = GetParent(this->f20);
    }
    ((int (*)(void))fn_00527a34(v4)->f0->f60)();
}

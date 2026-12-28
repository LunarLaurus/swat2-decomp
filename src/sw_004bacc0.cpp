// 0x004bacc0 OPEN flags=/O2 size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_004bacc0@S2@@QAEHXZ" is 144 bytes, declared 208; DISTANCE order=23 size=64 slots=0 regs_local=2 regs_eval=5 bytes=98
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int fn_00527614(int, S4 *); };
struct S2 { int fn_004bacc0(void); };
struct S3 { S4 *fn_00470860(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[245]; int f3d4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { S3 *f0; int f4; int unk8; int fc; int fn_005275de(void); };
struct S7 { S8 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0[31]; int f7c; };
extern S5 *g_005d2fa0;
int __stdcall fn_004861b0(S6 *);
S3 *fn_005272b0(int);
int __stdcall fn_005279b0(int);
S7 *fn_00527a64(void);

int S2::fn_004bacc0(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    S5 *v3;
    int v4;
    S6 loc16;

    v0 = fn_005272b0(0x24);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00470860();
    } else {
        v1 = 0;
    }
    if (fn_00527a64()) {
        v2 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    loc16.fc = 1;
    fn_005279b0(fn_004861b0(&loc16));
    (&loc16)->fn_005275de();
    v1->f18 = 1;
    v1->f20 = (int)((class CGame *)g_005d2fa0)->GetPlayerID();
    v1->f1c = 1;
    v3 = g_005d2fa0;
    v4 = v3->f3d4;
    ((S1 *)((int)v3 + 0x3cc))->fn_00527614(v4, v1);
    return v4;
}

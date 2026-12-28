// 0x004c0810 OPEN flags=/O2 size=469
// OPEN: DIFFERENT size differs: the object's function "?fn_004c0810@S4@@QAEHXZ" is 416 bytes, declared 469; DISTANCE order=29 size=53 slots=0 regs_local=3 regs_eval=3 bytes=298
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
typedef struct S12 S12;
typedef struct S13 S13;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
struct S2 { int fn_00527d28(int, S6 *, int); };
struct S3 { int fn_00527638(S11 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[267]; S11 *f42c; S6 *f430; int fn_004c0810(void); };
struct S5 { S6 *fn_00470860(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int fn_0052799e(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0[110]; int f1b8; int unk1bc[40]; int f25c; int unk260[155]; int f4cc; int f4d0; S8 *fn_00507340(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0[15]; int f3c; int unk40; int f44; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S10 { S5 *f0; int f4; int unk8; int fc; int fn_005275de(void); };
struct S11 { int fn_00443450(int, int); };
struct S12 { S13 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S13 { int unk0[31]; int f7c; };
extern S7 *g_005d2fa0;
S9 *fn_00401aa0(int);
int __stdcall fn_004861b0(S10 *);
S11 *fn_00503640(S8 *, int, int, int, int);
S5 *fn_005272b0(int);
int __stdcall fn_005279b0(int);
S12 *fn_00527a64(void);

int S4::fn_004c0810(void)
{
    S5 *v0;
    S6 *v1;
    int v2;
    S7 *v3;
    S1 *v4;
    int v5;
    S8 *v6;
    S6 *v7;
    S7 *v8;
    int v9;
    S9 *v10;
    S10 loc16;

    v0 = fn_005272b0(0x24);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00470860();
    } else {
        v1 = 0;
    }
    this->f430 = v1;
    loc16.fc = -1;
    if (fn_00527a64()) {
        v2 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f430->f18 = 1;
    this->f430->f20 = g_005d2fa0->f25c;
    this->f430->f1c = 1;
    v3 = g_005d2fa0;
    v4 = (S1 *)((int)v3 + 0x3cc);
    v5 = v4->f8;
    v4->fn_00527614(v5, this->f430);
    v6 = g_005d2fa0->fn_00507340(0x64);
    v6->f3c = v5;
    v6->f44 = 3;
    v7 = this->f430;
    v7->fn_0052799e(v7->f8, 0x64);
    v8 = g_005d2fa0;
    if (v8->f1b8) {
        v9 = ((class CGame *)v8)->IsPlayerHost();
    } else {
        v9 = 1;
    }
    if (!v9) {
    } else {
        ((class CDataObject *)v6)->SetProperty(0x1c, (unsigned short)0xc);
        v10 = fn_00401aa0(0x2d);
        this->f42c = fn_00503640(v6, v10->f1c, v10->f20, 0, 0);
        ((S2 *)((int)g_005d2fa0 + 0x3e0))->fn_00527d28(0, this->f430, 1);
        ((S3 *)((int)g_005d2fa0 + 0x1cc))->fn_00527638(this->f42c);
        this->f42c->fn_00443450(0xa, 0);
        g_005d2fa0->f4cc = v10->f1c;
        v9 = v10->f20;
        g_005d2fa0->f4d0 = v9;
    }
    return v9;
}

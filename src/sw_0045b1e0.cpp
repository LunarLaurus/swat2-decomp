// 0x0045b1e0 OPEN flags=/O2 /GX size=398
// OPEN: DIFFERENT size differs: the object's function "?fn_0045b1e0@S4@@QAEXPAUS1@@@Z" is 336 bytes, declared 398; DISTANCE order=42 size=62 slots=0 regs_local=4 regs_eval=21 bytes=264
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual S1 *vf12(S1 *); };
struct S2 { int unk0[12]; int f30; int f34; };
struct S3 { int f0; };
struct S4 { int unk0[17]; S7 *f44; int unk48; int unk4c; int unk50; S8 *f54; int unk58; int unk5c; int unk60; S9 *f64; int unk68[150]; int f2c0; int unk2c4; int unk2c8; int f2cc; int unk2d0; int unk2d4; int unk2d8; int f2dc; void fn_0045b1e0(S1 *); int fn_0045b370(S1 *); int fn_0045b5e0(void); int fn_0045b7b0(S1 *); int fn_0045b860(S1 *); int fn_0045bca0(S1 *); int fn_0045cd60(S1 *); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0; S5 *f4; int unk8; int unkc; int f10; int unk14; int f18; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541b14;
extern int g_00541b18;
extern int g_00541b2c;
extern int g_00541d84;
extern int g_0057a6f8;
int fn_00527800(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall SetRect(int, int, int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S4::fn_0045b1e0(S1 *p1)
{
    S1 *v1;
    int v2;
    S3 *v3;
    S5 *v4;
    S6 loc28;

    if (!this->f2c0) {
        goto L0045b35c;
    }
    v1 = p1;
    p1 = p1->vf12((S1 *)((int)this + 0x2e8));
    ((int (__stdcall *)(int))((S2 *)*(int *)p1)->f34)(0x2526373);
    v2 = this->f2c0;
    ((int (*)(void))g_00541b18)();
    loc28.f18 = 0;
    v3 = (S3 *)((int)this + 0x80);
    if (!(char)(_mbscmp(v3->f0, (int)((class CDataObject *)v2)->GetStrProperty(2, 0)) != 0)) {
        goto L0045b2b4;
    }
    fn_00527800(v3, (int)&g_0057a6f8, (int)((class CDataObject *)v2)->GetStrProperty(2, 0));
    ((int (__stdcall *)(int))g_00541d84)(v3->f0);
    v4 = loc28.f4;
    SetRect((int)this + 0x340, 0, 0, v4->f4, v4->f8);
L0045b2b4:
    ((int (__stdcall *)(S1 *, int, int))g_00541b2c)(v1, 0, 0);
    this->fn_0045cd60(v1);
    this->fn_0045b370(v1);
    switch (this->f2cc) {
    case 2:
        break;
    case 1:
        ((int (__stdcall *)(S1 *, int, int))this->f54->f1c)(v1, 0, 0x55);
        this->fn_0045b860(v1);
        goto L0045b32a;
    case 0:
        goto L0045b314;
    default:
        goto L0045b32a;
    }
    ((int (__stdcall *)(S1 *, int, int))this->f64->f1c)(v1, 0, 0x55);
    this->fn_0045bca0(v1);
    goto L0045b32a;
L0045b314:
    ((int (__stdcall *)(S1 *, int, int))this->f44->f1c)(v1, 0, 0x55);
    this->fn_0045b7b0(v1);
L0045b32a:
    if (this->f2dc != 0) {
        goto L0045b33b;
    }
    this->fn_0045b5e0();
L0045b33b:
    v1->vf12(p1);
    loc28.f18 = -1;
    ((int (*)(void))g_00541b14)();
L0045b35c:
    ;
}

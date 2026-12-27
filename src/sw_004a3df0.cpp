// 0x004a3df0 OPEN flags=/O2 size=1244
// OPEN: DIFFERENT size differs: the object's function "?fn_004a3df0@S3@@QAEHXZ" is 1088 bytes, declared 1244; DISTANCE order=157 size=156 slots=3 regs_local=20 regs_eval=75 bytes=882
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); int f4; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S8 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0[894]; int ffe8; int unkfec[118]; int f11c4; int unk11c8[31]; int f1244; int unk1248; int unk124c; int f1250; int unk1254[24]; S11 *f12b4; int unk12b8; int unk12bc; int unk12c0; int f12c4; int f12c8; int fn_00494de0(S7 *); int fn_004a1250(void); int fn_004a3df0(void); };
struct S4 { int unk0[15]; S12 *f3c; };
struct S5 { int unk0[12]; int f30; int unk34; int f38; int unk3c[10]; int f64; };
struct S6 { int f0; int f4; int f8; };
struct S7 { int f0; int f4; };
struct S8 { int f0; int f4; int f8; int fc; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S10 { int unk0[114]; int f1c8; int fn_00509260(void); };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S1 *, int, int); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S9 *); };
extern int g_00541d24;
extern int g_00541e20;
extern int g_00575c90;
extern int g_00586878;
extern int g_0058688c;
extern int g_005868a0;
extern int g_005868b0;
extern int g_005d2f9c;
extern S10 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_0052777c(int);
int fn_005277dc(void);
int fn_00527800(S6 *, int, int);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_00527896(int);
S1 *__stdcall fn_005279fe(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) S4 *__stdcall SendMessageA(int, int, S4 *, int);

int S3::fn_004a3df0(void)
{
    S1 *v0;
    unsigned char v1;
    S4 *v2;
    int v3;
    int v4;
    S5 *v5;
    int v6;
    S6 loc68;
    S6 loc64;
    S7 loc52;
    S8 loc44;
    S9 loc28;

    this->fn_004a1250();
    this->fn_00494de0(&loc52);
    v0 = fn_005279fe(GetDC(this->f20));
    loc64.f8 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    if (GetDeviceCaps(v0->f4, 0x18) == -1) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (v1) {
        RealizePalette(v0->f4);
    }
    loc64.f4 = v0->vf12((int)this + 0x1224);
    fn_00527896(1);
    if ((int)SendMessageA(this->ffe8, 0x188, 0, 0) == -1) {
        this->f11c4 = 0;
L004a4040:
        v0->vf12(loc64.f4);
        v4 = v0->vf12((int)this + 0x1234);
        v5 = (S5 *)*(int *)v0;
        if (!g_005d2fa0->f1c8) {
            v6 = this->f1250;
L004a407c:
            v0->vf14(v6);
            v0->vf25(this->f1e8 - loc52.f0 + 0x14a, this->f1ec - loc52.f4 + 0x22, (int)&g_005868a0, 0xc);
            v0->vf25(this->f1e8 - loc52.f0 + 0x1ac, this->f1ec - loc52.f4 + 0xc, (int)&g_0058688c, 0x10);
            v0->vf25(this->f1e8 + 0x10, this->f1ec + 0x16, (int)&g_00586878, 0x11);
            fn_00527776();
            fn_005277dc();
            fn_00527800(&loc68, (int)&g_00575c90, g_005d2fa0->fn_00509260());
            fn_0052777c(loc68.f0);
            fn_0052784e(0, this->f1e8 - loc52.f0 + 0x10, this->f1ec - loc52.f4 + 0x28, 0, 0, 5);
            fn_0052784e(0, this->f1e8 - loc52.f0 + 0xdf, this->f1ec - loc52.f4 + 0xa1, 0, 0, 5);
            fn_0052784e(0, this->f1e8 - loc52.f0 + 0x1a7, this->f1ec - loc52.f4 + 0xa1, 0, 0, 5);
            fn_0052784e(0, this->f1e8 - loc52.f0 + 0x38, this->f1ec - loc52.f4 + 0xa1, 0, 0, 5);
            fn_0052784e(0, this->f1e8 - loc52.f0 + 0x14a, this->f1ec - loc52.f4 + 0x33, 0, 0, 5);
            fn_0052784e(0, this->f1e8 + 0x21c, this->f1ec + 0xa, 0, 0, 5);
            v0->vf12(v4);
            fn_0052783c(loc64.f8, 0);
            ReleaseDC(this->f20, v0->f4);
            return fn_005275de();
        }
        v6 = this->f1244;
        goto L004a407c;
    }
    ((int (__stdcall *)(S1 *, int, int))this->f12b4->f1c)(v0, this->f1e8 - loc52.f0 + 0xcf, this->f1ec - loc52.f4 + 0x33);
    v2 = SendMessageA(this->ffe8, 0x199, SendMessageA(this->ffe8, 0x188, 0, 0), 0);
    v2->f3c->vf11(&loc28);
    ((S2 *)((int)this + 0x12b4))->vf11(&loc44);
    v2->f3c->vf7(v0, (loc44.f8 - loc44.f0) / 2 - (loc28.f8 - loc28.f0) / 2 + this->f12c4, (loc44.fc - loc44.f4) / 2 - (loc28.fc - loc28.f4) / 2 + this->f12c8);
    v3 = g_00541d24;
    this->f11c4 = ((int (__stdcall *)(int, int))v3)(9, 0) & 0xffff;
    fn_00527a3a(5);
    fn_00527a3a(5);
    fn_00527a3a(5);
    fn_00527776();
    fn_00527800(&loc64, (int)&g_005868b0, ((int (__stdcall *)(int, int))v3)(6, 0) & 0xffff);
    v0->vf25(this->f1e8 - loc52.f0 + 0xda, this->f1ec - loc52.f4 + 0x22, loc64.f0, *(int *)((char *)loc64.f0 - 8));
    fn_005275de();
    goto L004a4040;
}

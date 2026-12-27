// 0x00494af0 OPEN flags=/O2 size=742
// OPEN: DIFFERENT size differs: the object's function "?fn_00494af0@S2@@QAEXH@Z" is 688 bytes, declared 742; DISTANCE order=95 size=54 slots=0 regs_local=5 regs_eval=28 bytes=599
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S3 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S7 *f70; int unk74[93]; int f1e8; int f1ec; int unk1f0[972]; int f1120; int f1124; int f1128; int f112c; int unk1130; int unk1134; int f1138; int f113c; int f1140; int f1144; int unk1148; int unk114c; int f1150; int f1154; int f1158; int f115c; void fn_00494af0(int); int fn_00494de0(S6 *); };
struct S3 { int unk0; int f4; };
struct S4 { int unk0[114]; int f1c8; int fn_00507310(int); };
struct S5 { int f0; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d2c;
extern int g_00541e28;
extern int g_005866d8;
extern int g_005d2f9c;
extern S4 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S5 *, int, int);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
S3 *__stdcall fn_005279fe(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

void S2::fn_00494af0(int p1)
{
    int v0;
    int v1;
    S3 *v2;
    unsigned char v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S4 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    S5 loc32;
    S6 loc28;

L00494af0:
    this->fn_00494de0(&loc28);
    v0 = this->f1e8;
    loc28.f0 = v0 + 5;
    v1 = this->f1ec;
    loc28.f8 = v0 + 0x82;
    loc28.fc = v1 + 0xb9;
    loc28.f4 = v1 + 0x28;
    InvalidateRect(this->f20, &loc28, 1);
    v2 = fn_005279fe(GetDC(this->f20));
    v3 = 0;
    if (GetDeviceCaps(v2->f4, 0x18) == -1) {
        goto L00494b85;
    }
L00494b80:
    v3 = 1;
L00494b85:
    if (!v3) {
        goto L00494bb0;
    }
L00494b8d:
    loc28.f0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    RealizePalette(v2->f4);
L00494bb0:
    g_005d2fa0->fn_00507310(p1);
    fn_00527776();
    fn_00527800(&loc32, (int)&g_005866d8, ((int (__stdcall *)(int, int))g_00541d2c)(2, 0));
    ((int (__stdcall *)(int))this->f70->f14)(loc32.f0);
    ((S1 *)((int)this + 0x70))->vf7(v2, this->f1e8 + 0x14, this->f1ec + 0x28);
    if (!v3) {
        goto L00494c34;
    }
L00494c26:
    fn_0052783c(loc28.f0, 0);
L00494c34:
    ReleaseDC(this->f20, v2->f4);
    v4 = this->f1120;
    v5 = this->f1e8;
    v6 = this->f1124;
    v7 = v5 + v4;
    v8 = this->f1ec;
    loc28.f0 = v7;
    v9 = v6 + v8;
    loc28.f8 = v7 + 0xcd;
    loc28.fc = v9 + 0x70;
    loc28.f4 = v9 - 0x20;
    InvalidateRect(this->f20, &loc28, 0);
    v10 = this->f112c;
    v11 = this->f1ec;
    v12 = this->f1128;
    v13 = v11 + v10;
    v14 = this->f1e8;
    loc28.f4 = v13;
    v15 = v12 + v14;
    loc28.fc = v13 + 0x40;
    loc28.f8 = v15 + 0x96;
    loc28.f0 = v15 + 0x6e;
    InvalidateRect(this->f20, &loc28, 0);
    v16 = g_005d2fa0;
    v17 = this->f1138;
    v18 = v16->f1c8;
    v19 = this->f1e8;
    v20 = -(v18 != 0);
    v21 = v20 & -8;
    v22 = v21 + 0x6e;
    v23 = v17 + v22;
    v24 = v23 + v19;
    v25 = this->f113c;
    v26 = this->f1ec;
    loc28.f0 = v24;
    v27 = v25 + v26;
    loc28.f4 = v27;
    loc28.fc = v27 + 0x50;
    loc28.f8 = v24 + 0x28;
    InvalidateRect(this->f20, &loc28, 0);
    v28 = this->f1144;
    v29 = this->f1ec;
    v30 = this->f1140;
    v31 = v29 + v28;
    v32 = this->f1e8;
    loc28.f4 = v31;
    v33 = v30 + v32;
    loc28.f0 = v33 + 0x6e;
    loc28.f8 = v33 + 0x96;
    loc28.fc = v31 + 0x50;
    InvalidateRect(this->f20, &loc28, 0);
    v34 = this->f1e8;
    v35 = this->f1ec;
    loc28.f0 = this->f1150 + v34;
    loc28.f4 = this->f1154 + v35;
    loc28.f8 = this->f1158 + v34;
    loc28.fc = this->f115c + v35;
    InvalidateRect(this->f20, &loc28, 0);
    fn_005275de();
    return;
}

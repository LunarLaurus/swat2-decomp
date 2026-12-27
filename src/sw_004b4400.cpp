// 0x004b4400 OPEN flags=/O2 size=2058
// OPEN: DIFFERENT size differs: the object's function "?fn_004b4400@S8@@QAEXXZ" is 1920 bytes, declared 2058; DISTANCE order=238 size=138 slots=8 regs_local=33 regs_eval=21 bytes=1469
// OPEN: tried: Reddington draft or search.
#include <string.h>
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
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
typedef struct S19 S19;
typedef struct S20 S20;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
struct S3 { unsigned short f0; unsigned short f2; };
struct S4 { short unk0; unsigned char f2; };
struct S5 { unsigned char f0; unsigned char f1; unsigned char f2; };
struct S6 { int fn_0048d030(int, int, int, int); };
struct S7 { int fn_00448120(int, int, S12 *, S8 *, int); };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[20]; S9 *f74; int f78; int unk7c[79]; int f1b8; int unk1bc[15]; int f1f8; int unk1fc[15]; int f238; int unk23c[15]; int f278; int unk27c[15]; int f2b8; void fn_004b4400(void); int fn_004b4d70(void); int fn_004b5830(S13 *, S14 *); int fn_00504b00(void); };
struct S9 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); int f4; };
struct S10 { int unk0; S10 *f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S12 { int f0; int f4; int f8; int fc; };
struct S13 { int f0; };
struct S14 { int f0; };
struct S15 { int f0; int f4; int f8; int fc; S9 *f10; };
struct S16 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S17 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S18 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S19 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; S9 *f28; };
struct S20 { int unk0[114]; int f1c8; };
extern int g_00541b18;
extern int g_00541e20;
extern int g_00541e30;
extern int g_00546050;
extern int g_00575c98;
extern int g_00575ca0;
extern int g_00575ca4;
extern int g_005776d4;
extern int g_00588918;
extern int g_0058892c;
extern int g_00588938;
extern int g_00588944;
extern int g_00588950;
extern int g_00588958;
extern int g_00588960;
extern int g_0058896c;
extern int g_00588978;
extern int g_005d2034;
extern int g_005d2040;
extern S20 *g_005d2fa0;
int fn_004b68f0(int);
int fn_004b6920(int);
S9 *fn_005272b0(int);
int fn_005275de(void);
S11 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_0052777c(int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278a2(int);
int __stdcall fn_005278c0(int);
int __stdcall fn_005279f8(int, int, S12 *, S8 *, int);
S10 *__stdcall fn_005279fe(int);
int fn_00527a10(void);
int __stdcall fn_00527cbc(int, int, int, int, int);
int __stdcall fn_00527f5c(int, int, S12 *, S8 *, int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S16 *);
extern "C" __declspec(dllimport) int __stdcall CreatePalette(S3 *);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(S10 *, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemPaletteEntries(S10 *, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S15 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S1 *, int);

void S8::fn_004b4400(void)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S9 *v7;
    S9 *v8;
    S10 *v9;
    S10 *v10;
    S3 *v11;
    S10 *v12;
    S4 *v14;
    int v15;
    S5 *v16;
    S4 *v17;
    S1 *v19;
    S1 *v20;
    S1 *v21;
    S1 *v22;
    S1 *v23;
    S11 *v24;
    S1 *v25;
    S11 *v26;
    S1 *v27;
    S11 *v28;
    S1 *v29;
    S11 *v30;
    S1 *v31;
    S11 *v32;
    int v34;
    S11 *v35;
    int v36;
    S12 loc236;
    S13 loc220;
    S14 loc216;
    S15 loc212;
    S16 loc192;
    S17 loc164;
    S16 loc132;
    S18 loc104;
    S16 loc72;
    S19 loc44;

    this->fn_00504b00();
    memset((void *)&loc192, 0, 0x3c);
    loc192.f17 = 1;
    loc192.f0 = 0xf;
    v1 = (S1 *)((int)this + 0x84);
    strcpy((char *)&loc164, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc192));
    memset((void *)&loc132, 0, 0x3c);
    loc132.f17 = 1;
    loc132.f0 = 0x16;
    strcpy((char *)&loc104, (char *)(v0 - (strlen((const char *)(int)&g_005776d4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc132));
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0x1e;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_005776d4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    GetWindowRect(this->f20, &loc212);
    v2 = loc212.f4;
    v3 = loc212.f0;
    v4 = v2 + 0x142;
    v5 = v3 + 0x240;
    loc212.fc = v4;
    loc212.f8 = v5;
    fn_00527cbc(v3, v2, v5 - v3, v4 - v2, 1);
    v7 = fn_005272b0(0x10);
    loc212.f10 = v7;
    loc44.f28 = 0;
    if (v7) {
        ((int (*)(void))g_00541b18)();
        *(int *)v7 = (int)(S2 *)&g_00546050;
    } else {
        v7 = 0;
    }
    this->f74 = v7;
    if (v7->vf5((int)&g_00588978) == 0) {
        v8 = this->f74;
        if (v8) {
            v8->vf1(1);
        }
        this->f74 = 0;
    }
    if (this->f74) {
        v9 = fn_005279fe(GetDC(this->f20));
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = v9->f4;
        }
        if (GetDeviceCaps(v10, 0x18) != -1) {
            this->f78 = 1;
            v11 = ((S3 * (*)(int))g_005d2034)(0x408);
            if (v11) {
                v12 = fn_005279fe(GetDC(this->f20));
                if (!v12) {
                } else {
                    v12 = v12->f4;
                }
                GetSystemPaletteEntries(v12, 0, 0x100, (int)v11 + 4);
                v11->f0 = 0x300;
                v11->f2 = 0x100;
                v14 = (S4 *)(this->f74->f4 + 0x50);
                v15 = 0xec;
                v16 = (S5 *)((int)v11 + 0x2d);
                for (;;) {
                    v17 = (S4 *)((int)v14 + 4);
                    *(char *)((char *)v16 - 1) = v14->f2;
                    v16->f0 = *(char *)((char *)v17 - 3);
                    v16->f1 = *(char *)((char *)v17 - 4);
                    v16->f2 = 4;
                    v15 -= 1;
                    if (v15 == 0) {
                        break;
                    }
                    v14 = v17;
                    v16 = (S5 *)((int)v16 + 4);
                }
                fn_005278a2(CreatePalette(v11));
                ((int (*)(S3 *))g_005d2040)(v11);
            } else {
                this->f78 = 0;
            }
        }
    }
    loc236.f0 = 0x1c;
    loc236.f4 = 0x43;
    loc236.f8 = 0x5e;
    loc236.fc = 0x51;
    fn_00527f5c((int)&g_00588918, 0x50000000, &loc236, this, 0xffff);
    if (v1 == 0) {
        v19 = 0;
    } else {
        v19 = v1->f4;
    }
    SendMessageA(this->f1b8, 0x30, v19, 1);
    loc236.f0 = 0x100;
    loc236.f4 = 0x43;
    loc236.f8 = 0x13d;
    loc236.fc = 0x51;
    fn_00527f5c((int)&g_0058896c, 0x50000000, &loc236, this, 0xffff);
    if (v1 == 0) {
        v20 = 0;
    } else {
        v20 = v1->f4;
    }
    SendMessageA(this->f1f8, 0x30, v20, 1);
    loc236.f0 = 0x14e;
    loc236.f4 = 0x43;
    loc236.f8 = 0x185;
    loc236.fc = 0x51;
    fn_00527f5c((int)&g_00588960, 0x50000000, &loc236, this, 0xffff);
    if (v1 == 0) {
        v21 = 0;
    } else {
        v21 = v1->f4;
    }
    SendMessageA(this->f238, 0x30, v21, 1);
    loc236.f0 = 0x1a3;
    loc236.f4 = 0x43;
    loc236.f8 = 0x1c0;
    loc236.fc = 0x51;
    fn_00527f5c((int)&g_00588958, 0x50000000, &loc236, this, 0xffff);
    if (v1 == 0) {
        v22 = 0;
    } else {
        v22 = v1->f4;
    }
    SendMessageA(this->f278, 0x30, v22, 1);
    loc236.f0 = 0x1e5;
    loc236.f4 = 0x43;
    loc236.f8 = 0x204;
    loc236.fc = 0x51;
    fn_00527f5c((int)&g_00588950, 0x50000000, &loc236, this, 0xffff);
    if (v1 == 0) {
        v23 = 0;
    } else {
        v23 = v1->f4;
    }
    SendMessageA(this->f2b8, 0x30, v23, 1);
    v24 = fn_00527770(0xe9);
    if (v1 == 0) {
        v25 = 0;
    } else {
        v25 = v1->f4;
    }
    SendMessageA(v24->f20, 0x30, v25, 1);
    fn_0052784e(0, 0x17, 0x5a, 0xde, 0x99, 0x40);
    v26 = fn_00527770(0xea);
    if (v1 == 0) {
        v27 = 0;
    } else {
        v27 = v1->f4;
    }
    SendMessageA(v26->f20, 0x30, v27, 1);
    fn_0052784e(0, 0xfd, 0x5a, 0x3f, 0x99, 0x40);
    v28 = fn_00527770(0xeb);
    if (v1 == 0) {
        v29 = 0;
    } else {
        v29 = v1->f4;
    }
    SendMessageA(v28->f20, 0x30, v29, 1);
    fn_0052784e(0, 0x146, 0x5a, 0x44, 0x99, 0x40);
    v30 = fn_00527770(0xec);
    if (v1 == 0) {
        v31 = 0;
    } else {
        v31 = v1->f4;
    }
    SendMessageA(v30->f20, 0x30, v31, 1);
    fn_0052784e(0, 0x196, 0x5a, 0x39, 0x99, 0x40);
    v32 = fn_00527770(0xed);
    if (!v1) {
    } else {
        v1 = v1->f4;
    }
    SendMessageA(v32->f20, 0x30, v1, 1);
    fn_0052784e(0, 0x1d8, 0x5a, 0x39, 0x99, 0x40);
    loc236.f8 = 0;
    loc236.fc = 0;
    loc236.f0 = 0x21c;
    loc236.f4 = 0x53;
    fn_005279f8((int)&g_00588944, 0x5000000b, &loc236, this, 0x226);
    ((S6 *)((int)this + 0xa0))->fn_0048d030(0x229, 0x221, 0x229, 0x221);
    fn_00527a10();
    loc236.f0 = 0x21c;
    loc236.f4 = 0xe0;
    loc236.f8 = 0;
    loc236.fc = 0;
    fn_005279f8((int)&g_00588938, 0x5000000b, &loc236, this, 0x227);
    ((S6 *)((int)this + 0x110))->fn_0048d030(0x224, 0x222, 0x224, 0x222);
    fn_00527a10();
    v34 = (int)this + 0x180;
    fn_004b68f0(v34);
    fn_004b6920(v34);
    this->fn_004b4d70();
    loc236.f0 = 0x174;
    loc236.f4 = 0x107;
    loc236.f8 = 0x1bf;
    loc236.fc = 0x11e;
    ((S7 *)((int)this + 0x2d8))->fn_00448120((int)&g_00575ca0, 0x50000000, &loc236, this, 1);
    loc236.f0 = 0x1cb;
    loc236.f4 = 0x107;
    loc236.f8 = 0x216;
    loc236.fc = 0x11e;
    ((S7 *)((int)this + 0x328))->fn_00448120((int)&g_00575c98, 0x50000000, &loc236, this, 2);
    loc236.fc = 0x11e;
    loc236.f0 = 0x1a;
    loc236.f4 = 0x107;
    loc236.f8 = 0x6f;
    ((S7 *)((int)this + 0x378))->fn_00448120((int)&g_0058892c, 0x50000000, &loc236, this, 0x486);
    fn_005278c0(0);
    v35 = fn_00527770(0x487);
    SendMessageA(v35->f20, 0xc5, (S1 *)0x14, 0);
    fn_0052784e(0, 0x128, 0x13, 0xe7, 0x12, 0x40);
    fn_00527776();
    fn_00527776();
    this->fn_004b5830(&loc220, &loc216);
    if (g_005d2fa0->f1c8) {
        v36 = loc220.f0;
    } else {
        v36 = loc216.f0;
    }
    fn_0052777c(v36);
    SendMessageA(v35->f20, 0xb1, 0, -1);
    SendMessageA(v35->f20, 0xb7, 0, 0);
    fn_005275de();
    fn_005275de();
}

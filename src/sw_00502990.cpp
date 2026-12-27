// 0x00502990 OPEN flags=/O2 /Zp1 size=1504
// OPEN: DIFFERENT size differs: the object's function "?fn_00502990@@YGPAUS1@@PAUS7@@H@Z" is 1296 bytes, declared 1504; DISTANCE order=348 size=208 slots=0 regs_local=38 regs_eval=23 bytes=1002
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[130]; int f22c; int f230; };
struct S2 { S1 *f0; };
struct S3 { unsigned char f0; S1 *f1; char unk5; short unk6; };
struct S4 { S1 *f0; };
struct S5 { S1 *f0; };
struct S6 { S1 *f0; S1 *f4; S1 *f8; S1 *fc; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S8 { int f0; S1 *f4; S1 *f8; S1 *fc; };
struct S9 { int unk0; int unk4; int f8; S1 *fc; };
struct S10 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; S1 *f2c; };
struct S11 { S12 *f0; };
struct S12 { int unk0[31]; int f7c; };
extern int g_00541960;
extern int g_00541adc;
extern int g_00541ae4;
extern int g_00541ae8;
extern int g_00541c40;
extern int g_00572a44;
extern int g_005c89f4;
extern int g_005c8a08;
extern int g_005c8a10;
extern int g_005c8a18;
extern int g_005c8a20;
extern int g_005c8a2c;
extern int g_005c8a38;
extern int g_005c8a44;
extern int g_005d2328;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S8 *, int, S1 *, S1 *, S1 *, S1 *);
int __stdcall fn_0052784e(int, S1 *, S1 *, S1 *, S1 *, int);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527a34(int);
S11 *fn_00527a64(void);
int __stdcall fn_00527e0c(S1 *, S1 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S9 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall SHAppBarMessage(int, S10 *);
extern "C" __declspec(dllimport) S1 *atoi(S3 *);

S1 *__stdcall fn_00502990(S7 *p1, int p2)
{
    S1 *v0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    S1 *v9;
    int v10;
    int v11;
    int v14;
    unsigned char v15;
    S6 *v17;
    int v21;
    S1 *v22;
    S1 *v23;
    int v24;
    int v26;
    S1 *v28;
    S1 *v30;
    S1 *v35;
    S1 *v38;
    S1 *v39;
    S1 *v40;
    S1 *v41;
    S1 *v42;
    S1 *v43;
    S1 *v44;
    int v46;
    S8 loc116;
    S5 loc100;
    S4 loc96;
    S3 loc92;
    S2 loc84;
    S6 loc80;
    S9 loc64;
    S10 loc48;

    loc80.f0 = (S1 *)-0x1869f;
    loc80.f4 = (S1 *)-0x1869f;
    memset((void *)&loc48, 0, 0x24);
    loc116.f4 = 0;
    loc80.f8 = (S1 *)-1;
    loc80.fc = (S1 *)-1;
    loc48.f0 = 0x24;
    if (!fn_00527a64()) {
        goto L005029fc;
    }
    v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    loc116.fc = v0;
    goto L00502a02;
L005029fc:
    loc116.fc = 0;
    v0 = 0;
L00502a02:
    fn_00527e0c((S1 *)0x300, 0, 0);
    fn_00527e0c(0, (S1 *)8, 0);
    GetClientRect(v0->f20, &loc64);
    if ((int)loc64.fc >= 0x1a7) {
        goto L00502a40;
    }
    loc64.fc = (S1 *)0x1a7;
L00502a40:
    if (loc64.f8 >= 0x280) {
        goto L00502a51;
    }
    loc64.f8 = 0x280;
L00502a51:
    fn_00527776();
    loc48.f2c = 0;
    if ((unsigned int)p2 > 3) {
        goto L00502b72;
    }
    switch (p2) {
    case 0:
        goto L00502a78;
    case 1:
        goto L00502af5;
    case 2:
        goto L00502ab8;
    case 3:
        goto L00502b32;
    }
L00502a78:
    fn_005279b0(((int (*)(S2 *, int, int, int))g_00541ae8)(&loc84, (int)&g_00572a44, (int)&g_005c8a44, (int)&g_005d2328));
    goto L00502b6d;
L00502ab8:
    fn_005279b0(((int (*)(S3 *, int, int, int))g_00541ae8)(&loc92, (int)&g_00572a44, (int)&g_005c8a38, (int)&g_005d2328));
    goto L00502b6d;
L00502af5:
    fn_005279b0(((int (*)(S4 *, int, int, int))g_00541ae8)(&loc96, (int)&g_00572a44, (int)&g_005c8a2c, (int)&g_005d2328));
    goto L00502b6d;
L00502b32:
    fn_005279b0(((int (*)(S5 *, int, int, int))g_00541ae8)(&loc100, (int)&g_00572a44, (int)&g_005c8a20, (int)&g_005d2328));
L00502b6d:
    fn_005275de();
L00502b72:
    v2 = g_00541c40;
    v3 = ((int (*)(int, int, S1 *))v2)((int)&g_00572a44, (int)&g_005c8a18, 0);
    v4 = ((int (*)(int, int, S1 *))v2)((int)&g_00572a44, (int)&g_005c8a10, 0);
    v5 = ((int (*)(int, int, S1 *))v2)((int)&g_00572a44, (int)&g_005c8a08, (S1 *)-1);
    v6 = loc116.f0;
    v7 = (S1 *)*(int *)((char *)v6 - 8);
    loc84.f0 = v7;
    v8 = SHAppBarMessage(4, &loc48);
    if (!v7) {
        goto L00502c96;
    }
    if (v5 != v8) {
        goto L00502c96;
    }
    v9 = loc116.fc;
    if (v3 != v9->f22c) {
        goto L00502c96;
    }
    if (v4 != v9->f230) {
        goto L00502c96;
    }
    loc92.f0 = 0;
    loc92.f1 = 0;
    if ((int)v7 <= 0) {
        v10 = 0;
        v21 = 0;
    } else {
        v10 = 0;
        v11 = 0;
        v17 = &loc80;
        v21 = 0;
        do {
            v14 = loc116.f0;
            v15 = ((char *)v11)[v14];
            if (v15 == 0x20) {
            } else {
                if (v15 != 0x2c) {
                    goto L00502c3b;
                }
                ((char *)&loc92)[v10] = 0;
                v17->f0 = atoi(&loc92);
                v10 = 0;
                v17 = (S6 *)((int)v17 + 4);
                v21 = v21 + 1;
                goto L00502c40;
L00502c3b:
                ((char *)&loc92)[v10] = v15;
                v10 = v10 + 1;
            }
L00502c40:
            v11 += 1;
        } while (v11 < (int)loc84.f0);
    }
    ((char *)&loc92)[v10] = 0;
    ((int *)&loc80)[v21] = (int)atoi(&loc92);
    if (p2 != 0) {
        goto L00502ee3;
    }
    v22 = loc80.fc;
    if ((int)v22 < 0x241) {
        goto L00502c83;
    }
    loc116.f4 = (S1 *)2;
    goto L00502ee3;
L00502c83:
    loc116.f4 = (S1 *)((int)v22 >= 0x1c8);
    goto L00502ee3;
L00502c96:
    v23 = loc64.fc;
    v24 = loc64.f8;
    v35 = (S1 *)((int)v23 - 4);
    v26 = v24 - 4;
    loc64.f8 = v26;
    loc64.fc = v35;
    loc100.f0 = (S1 *)0x3d;
    *(int *)&loc92 = 0xa2;
    loc96.f0 = (S1 *)0xa2;
    loc84.f0 = (S1 *)0xa2;
    if ((int)v35 < 0x314) {
        goto L00502d00;
    }
    v30 = (S1 *)(v26 - 0xdf);
    v28 = (S1 *)((int)v35 - 0xdd);
    loc116.f4 = (S1 *)2;
    *(int *)&loc92 = 0xdd;
    loc96.f0 = (S1 *)0xdd;
    loc116.fc = v35;
    loc116.f8 = v30;
    v35 = v28;
    v38 = (S1 *)((int)v30 + 0x3d);
    goto L00502d90;
L00502d00:
    if ((int)v35 < 0x241) {
        goto L00502d27;
    }
    v30 = (S1 *)(v26 - 0xdf);
    loc116.f4 = (S1 *)2;
    loc116.fc = v35;
    v28 = (S1 *)((int)v35 - 0xa2);
    v38 = (S1 *)((int)v30 + 0x3d);
    goto L00502d8c;
L00502d27:
    if ((int)v35 < 0x1c8) {
        goto L00502d56;
    }
    v30 = (S1 *)(v26 - 0xd4);
    loc116.f4 = (S1 *)1;
    loc100.f0 = (S1 *)0x32;
    loc116.fc = v35;
    v28 = (S1 *)((int)v35 - 0xa2);
    v38 = (S1 *)((int)v30 + 0x32);
    goto L00502d8c;
L00502d56:
    loc116.f4 = 0;
    v30 = (S1 *)(v26 - 0xc5);
    loc100.f0 = (S1 *)0x32;
    loc84.f0 = (S1 *)0x93;
    *(int *)&loc92 = 0x93;
    loc96.f0 = (S1 *)0x92;
    loc116.fc = v35;
    v28 = (S1 *)((int)v35 - 0x92);
    v38 = (S1 *)((int)v30 + 0x32);
L00502d8c:
    loc116.f8 = v38;
L00502d90:
    ((int (*)(int, int, int))g_00541adc)((int)&g_00572a44, (int)&g_005c8a08, v8);
    if ((unsigned int)p2 > 3) {
        goto L00502ee3;
    }
    switch (p2) {
    case 0:
        goto L00502dbb;
    case 1:
        goto L00502e56;
    case 2:
        goto L00502e07;
    case 3:
        goto L00502e9c;
    }
L00502dbb:
    v44 = loc100.f0;
    fn_00527800(&loc116, (int)&g_005c89f4, v30, 0, v44, v35);
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, (int)&g_005c8a44, loc116.f0);
    loc80.f0 = v30;
    loc80.f4 = 0;
    loc80.f8 = v44;
    loc80.fc = v35;
    goto L00502ee3;
L00502e07:
    v40 = loc96.f0;
    v41 = (S1 *)*(int *)&loc92;
    v42 = loc116.f8;
    fn_00527800(&loc116, (int)&g_005c89f4, v42, v28, v41, v40);
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, (int)&g_005c8a38, loc116.f0);
    loc80.f0 = v42;
    loc80.f4 = v28;
    loc80.f8 = v41;
    loc80.fc = v40;
    goto L00502ee3;
L00502e56:
    v43 = loc116.fc;
    fn_00527800(&loc116, (int)&g_005c89f4, 0, 0, v30, v43);
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, (int)&g_005c8a2c, loc116.f0);
    loc80.f0 = 0;
    loc80.f4 = 0;
    loc80.f8 = v30;
    loc80.fc = v43;
    goto L00502ee3;
L00502e9c:
    v39 = loc84.f0;
    fn_00527800(&loc116, (int)&g_005c89f4, v38, 0, v39, v28);
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, (int)&g_005c8a20, loc116.f0);
    loc80.f0 = v38;
    loc80.f4 = 0;
    loc80.f8 = v39;
    loc80.fc = v28;
L00502ee3:
    v46 = p1->f24;
    if (v46 != 0) {
    } else {
        v46 = GetParent(p1->f20);
    }
    fn_00527a34(v46);
    fn_0052784e(0, loc80.f0, loc80.f4, loc80.f8, loc80.fc, 0x14);
    fn_005275de();
    return loc116.f4;
}

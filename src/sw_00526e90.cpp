// 0x00526e90 OPEN flags=/O2 size=511
// OPEN: DIFFERENT size differs: the object's function "?fn_00526e90@S2@@QAEXHHHPAUS3@@H@Z" is 448 bytes, declared 511; DISTANCE order=61 size=63 slots=1 regs_local=5 regs_eval=37 bytes=352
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
struct S1 { int unk0; int unk4; int f8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; void fn_00526e90(int, int, int, S3 *, int); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int unk4; };
struct S5 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S6 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541298;
extern int g_00541e44;
extern int g_00575ca4;
int fn_004779d0(S5 *, int, int, int);
int fn_00477d10(S5 *, int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278a2(int);
S8 *__stdcall fn_00527a34(int);
int fn_00527a40(void);
int __stdcall fn_00527a4c(S2 *);
int __stdcall fn_00527b6c(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S6 *);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(int, int, S6 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S4 *);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S1 *);

void S2::fn_00526e90(int p1, int p2, int p3, S3 *p4, int p5)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v10;
    int v12;
    S4 loc116;
    S1 loc108;
    S5 loc92;
    S6 loc72;
    S7 loc44;

    GetSystemMetrics(0);
    GetSystemMetrics(1);
    GetWindowRect(fn_00527a34(GetParent(this->f20))->f20, &loc108);
    v0 = loc108.f8;
    v1 = loc108.fc - 0x14;
    if (p4) {
        GetObjectA(p4->f4, 0x3c, &loc72);
    } else {
        memset((void *)&loc72, 0, 0x3c);
    }
    loc72.f17 = 1;
    loc72.f0 = 0xe;
    strcpy((char *)&loc44, (char *)(v2 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    fn_00527a4c(this);
    v3 = fn_00527b6c((int)this + 0x58);
    v4 = fn_00477d10(&loc92, 1);
    v5 = fn_004779d0(&loc92, p3 - 0xa, (int)this + 0x44, this->f40);
    v6 = v5 * v4;
    v7 = v6 + 5;
    if (v5 != 1) {
    } else {
        v8 = this->f40;
        GetTextExtentPointA(loc92.f8, v8, *(int *)((char *)v8 - 8), &loc116);
        p3 = loc116.f0 + 0xa;
    }
    v10 = p3 + p1;
    if (v10 > v0) {
        p1 += v0 - v10;
    }
    v12 = v7 + p2;
    if (v12 <= v1) {
    } else {
        p2 = p2 + (v1 - v12);
    }
    fn_00527b6c(v3);
    GetWindowRect(fn_00527a34(GetParent(this->f20))->f20, (S1 *)((int)this + 0x60));
    fn_0052784e(g_00541298, p1, p2, p3, v7, 0x40);
    fn_00527a40();
}

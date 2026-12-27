// 0x00490ba0 OPEN flags=/O2 size=342
// OPEN: DIFFERENT size differs: the object's function "?fn_00490ba0@S4@@QAEPAU1@XZ" is 288 bytes, declared 342; DISTANCE order=64 size=54 slots=8 regs_local=11 regs_eval=3 bytes=212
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
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S2 { S5 *f0; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int unk4[29]; int f78; int f7c; unsigned char f80; char unk81; short unk82; int f84; S4 *fn_00490ba0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S8 { int unk0[114]; int f1c8; };
extern int g_00541b18;
extern int g_00546270;
extern int g_00546548;
extern int g_0054b9e8;
extern int g_0054bab0;
extern int g_00575ca4;
extern int g_0058620c;
extern int g_0058621c;
extern int g_00586228;
extern int g_00586238;
extern S8 *g_005d2fa0;
int fn_0052782a(void);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S6 *);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

S4 *S4::fn_00490ba0(void)
{
    S4 *v0;
    int v1;
    S1 *v2;
    S2 *v3;
    S3 *v4;
    S5 *v5;
    int v6;
    int v7;
    S6 loc72;
    S7 loc44;

    v0 = this;
    fn_0052782a();
    this->f0 = (int)&g_0054bab0;
    v1 = g_00541b18;
    ((int (*)(void))v1)();
    v2 = (S1 *)((int)this + 0x50);
    ((int (*)(void))v1)();
    v3 = (S2 *)((int)this + 0x60);
    ((int (*)(void))v1)();
    v4 = (S3 *)((int)this + 0x70);
    v4->f4 = 0;
    v4->f0 = (int)&g_00546270;
    this->f7c = 0;
    this->f78 = (int)&g_00546548;
    this->f0 = (int)&g_0054b9e8;
    if (g_005d2fa0->f1c8) {
        fn_005278a2(CreateSolidBrush(0x25c4a47));
        v2->vf5((int)&g_00586238);
        v5 = v3->f0;
        v6 = (int)&g_00586228;
    } else {
        fn_005278a2(CreateSolidBrush(0x22c403b));
        v2->vf5((int)&g_0058621c);
        v5 = v3->f0;
        v6 = (int)&g_0058620c;
    }
    ((int (__stdcall *)(int))v5->f14)(v6);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0xf;
    strcpy((char *)&loc44, (char *)(v7 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    this->f84 = -1;
    this->f80 = 0;
    return this;
}

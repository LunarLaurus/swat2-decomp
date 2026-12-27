// 0x005049a0 OPEN flags=/O2 size=194
// OPEN: DIFFERENT size differs: the object's function "?fn_005049a0@S2@@QAEPAU1@HH@Z" is 160 bytes, declared 194; DISTANCE order=53 size=34 slots=2 regs_local=2 regs_eval=2 bytes=134
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4[23]; int f60; S2 *fn_005049a0(int, int); };
struct S3 { int f0; int unk4; int unk8; int unkc; int f10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int f28; };
extern int g_00546548;
extern int g_00550b90;
extern int g_00575ca4;
int __stdcall fn_0052787e(int, int);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S3 *);

S2 *S2::fn_005049a0(int p1, int p2)
{
    S2 *v0;
    S1 *v1;
    int v2;
    S3 loc72;
    S4 loc44;

L005049a0:
    v0 = this;
    fn_0052787e(p1, p2);
    v1 = (S1 *)((int)this + 0x68);
    loc44.f28 = 0;
    v1->f4 = 0;
    v1->f0 = (int)&g_00546548;
    memset((void *)&loc72, 0, 0x3c);
    this->f0 = (int)&g_00550b90;
    this->f60 = 0;
    // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
    *(char *)((char *)&loc44 + 40) = 1;
    loc72.f17 = 1;
    loc72.f10 = 0x2bc;
    loc72.f0 = 0x10;
    strcpy((char *)&loc44, (char *)(v2 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    return this;
}

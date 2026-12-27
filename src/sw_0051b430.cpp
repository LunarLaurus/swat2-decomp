// 0x0051b430 OPEN flags=/O2 size=403
// OPEN: DIFFERENT size differs: the object's function "?fn_0051b430@S2@@QAEXPAUS3@@@Z" is 336 bytes, declared 403; DISTANCE order=110 size=67 slots=10 regs_local=8 regs_eval=5 bytes=261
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
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; S4 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; unsigned char f3c; void fn_0051b430(S3 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S4 *fn_00526c20(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); int fn_00526e90(int, int, int, int, S4 *); };
struct S5 { int f0; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; S4 *f28; };
extern int g_00575ca4;
S3 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int __stdcall fn_005278a2(int);
int fn_005278b4(void);
int __stdcall fn_005279b0(S1 *);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527b30(int);
int fn_00528100(void);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S7 *);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S6 *);
extern "C" __declspec(dllimport) int GetFocus(void);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

void S2::fn_0051b430(S3 *p1)
{
    int v0;
    S4 *v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    S4 *v7;
    S5 loc84;
    S6 loc80;
    S7 loc72;
    S8 loc44;

L0051b430:
    this->f38 = fn_00527a34(GetFocus());
    SetCapture(p1->f20);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0xf;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    v1 = this->f1c;
    if (!v1) {
        goto L0051b4d2;
    }
L0051b4c8:
    v1->vf1(1);
    this->f1c = 0;
L0051b4d2:
    fn_00528100();
    fn_00527776();
    loc44.f28 = 0;
    fn_005277dc();
    GetCursorPos(&loc80);
    v2 = (S1 *)((int)this + 0x10);
    loc80.f0 += 0xa;
    loc80.f4 += 0xa;
    if (!*(int *)((char *)v2->f0 - 8)) {
        goto L0051b529;
    }
L0051b51d:
    fn_005279b0(v2);
    goto L0051b548;
L0051b529:
    v3 = this->f18;
    if (!v3) {
        goto L0051b537;
    }
L0051b530:
    if (this->f3c != 0) {
        v5 = v3;
        goto L0051b53e;
    }
L0051b537:
    v4 = this->f14;
    if (!v4) {
        goto L0051b59d;
    }
    v5 = v4;
L0051b53e:
    fn_00527b30(v5);
L0051b548:
    v6 = fn_005272b0(0x70);
    p1 = v6;
    if (!v6) {
        goto L0051b56d;
    }
L0051b55f:
    v7 = v6->fn_00526c20(loc84.f0);
    goto L0051b56f;
L0051b56d:
    v7 = 0;
L0051b56f:
    this->f1c = v7;
    v7->fn_00526e90(loc80.f0, loc80.f4, 0x1f4, (int)this + 0x20, 0);
    if (!this->f38) {
        goto L0051b59d;
    }
L0051b596:
    fn_005278b4();
L0051b59d:
    fn_005275de();
    return;
}

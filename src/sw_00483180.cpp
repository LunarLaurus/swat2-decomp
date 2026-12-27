// 0x00483180 OPEN flags=/O2 size=348
// OPEN: DIFFERENT size differs: the object's function "?fn_00483180@S1@@QAEXH@Z" is 288 bytes, declared 348; DISTANCE order=63 size=60 slots=0 regs_local=1 regs_eval=0 bytes=173
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_00483180(int); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int f18; };
extern int g_0054102c;
extern int g_00541a7c;
extern int g_00541a80;
extern int g_00541b14;
extern int g_00541b18;
extern int g_00541d84;
extern int g_00541e30;
extern int g_00541e34;
extern int g_0057a90c;
extern int g_0057a91c;
extern int g_00585948;
extern int g_00585950;
extern int g_0058595c;
extern int g_00585968;
extern int g_005d2f9c;
S2 *__stdcall fn_005279fe(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) int __stdcall SelectPalette(int, int, int);

void S1::fn_00483180(int p1)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 loc28;

    v0 = fn_005279fe(GetDC(this->f20));
    if (GetDeviceCaps(v0->f4, 0x18) == -1) {
        ReleaseDC(this->f20, v0->f4);
        g_005d2f9c = 0;
        return;
    }
    ReleaseDC(this->f20, v0->f4);
    ((int (*)(void))g_00541b18)();
    loc28.f18 = 0;
    if ((unsigned int)p1 > 5) {
        goto L00483253;
    }
    switch (p1) {
    case 0:
        goto L00483236;
    case 1:
        goto L00483221;
    case 2:
        goto L00483228;
    case 3:
        goto L0048322f;
    case 4:
        goto L0048323d;
    case 5:
        goto L00483244;
    }
L00483221:
    v1 = (int)&g_00585968;
    goto L00483249;
L00483228:
    v1 = (int)&g_0058595c;
    goto L00483249;
L0048322f:
    v1 = (int)&g_00585950;
    goto L00483249;
L00483236:
    v1 = (int)&g_00585948;
    goto L00483249;
L0048323d:
    v1 = (int)&g_0057a91c;
    goto L00483249;
L00483244:
    v1 = (int)&g_0057a90c;
L00483249:
    ((int (__stdcall *)(int))g_00541d84)(v1);
L00483253:
    ((int (*)(void))g_00541a7c)();
    g_005d2f9c = ((int (*)(int))g_00541a80)(loc28.f4 + 0x28);
    v2 = GetDC(0);
    v3 = SelectPalette(v2, g_005d2f9c, 0);
    RealizePalette(v2);
    SelectPalette(v2, v3, 0);
    ReleaseDC(0, v2);
    loc28.f18 = -1;
    ((int (*)(void))g_00541b14)();
}

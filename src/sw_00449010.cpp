// 0x00449010 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_00449010@S1@@QAEXH@Z" is 240 bytes, declared 228 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=48 size=12 slots=0 regs_local=13 regs_eval=2 bytes=137
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; short unk74; char unk76; unsigned char f77; int unk78; int f7c; int f80; int f84; int fn_00448840(int, int, int, int); void fn_00449010(int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
extern int g_00576410;
extern int g_00576414;
extern int g_00576418;
extern int g_0057641c;
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_00527a10(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_00449010(int p1)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S1 *v10;
    S2 loc32;

L00449010:
    if (!this) {
        goto L004490ec;
    }
L00449021:
    v0 = loc32.f18;
    v1 = loc32.f10;
    v2 = this;
    v3 = 0;
L0044902b:
    v4 = v2->f7c;
    v2->f84 = v3;
    v5 = p1 + v4 * 2;
    v6 = v4 + v5;
    v7 = v6 << 4;
    v2->fn_00448840(*(int *)((int)&g_00576410 + v7), *(int *)((int)&g_00576414 + v7), *(int *)((int)&g_00576418 + v7), *(int *)((int)&g_0057641c + v7));
    fn_00527a10();
    GetClientRect(v2->f20, &loc32);
    if (!v2->f77) {
        goto L00449096;
    }
L00449080:
    v2->f80 = ((v0 - v1) >> 1) - ((loc32.f8 - loc32.f0) >> 1);
L00449096:
    fn_0052784e(0, v2->f80, v3, 1, 1, 1);
    v8 = loc32.fc;
    v9 = loc32.f4;
    InvalidateRect(v2->f20, 0, 1);
    v10 = v2->f70;
    loc32.f14 = loc32.f4;
    loc32.f1c = loc32.fc;
    if (v10 != 0) {
        v0 = loc32.f8;
        v1 = loc32.f0;
        v2 = v10;
        v3 += v8 - v9;
        goto L0044902b;
    }
L004490ea:
L004490ec:
    return;
}
